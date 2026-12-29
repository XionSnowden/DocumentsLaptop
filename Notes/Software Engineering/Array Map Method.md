## Overview

The **`map()`** method creates a **new array** populated with the results of calling a provided callback function on every element in the calling array.

> [!abstract] Core Concept Think of `.map()` as a **1-to-1 transformation machine**. If you put an array of 5 items in, you will always get a _brand new_ array of 5 transformed items out, without altering the original array.

## Syntax & Parameters

```
const newArray = array.map((currentValue, index, array) => {
  // Return element for newArray
}, thisArg);
```

- **`currentValue`**: The current element being processed in the array.
    
- **`index`** _(Optional)_: The index of the current element being processed.
    
- **`array`** _(Optional)_: The original array `map` was called upon.
    
- **`thisArg`** _(Optional)_: A value to use as `this` when executing the callback.
    

## Key Characteristics

1. **Immutability:** It does **not** mutate the original array (unless the callback function explicitly modifies objects inside it). This makes it ideal for React's state management paradigm.
    
2. **Always Returns an Array:** Even if the original array is empty, `.map()` returns a new empty array (`[]`).
    
3. **Chainable:** Because it returns an array, you can chain other array methods like `.filter()`, `.slice()`, or `.reduce()` directly onto it.
    
4. **Equal Length:** The returned array is always the exact same length as the original array.
    

> [!warning] `map()` vs `forEach()`
> 
> - Use **`.map()`** when you want to **transform** data and return a new array (e.g., rendering JSX elements).
>     
> - Use **`.forEach()`** when you want to execute **side effects** (e.g., logging to the console, saving to a database) and don't need a return value (`forEach` returns `undefined`).
>     

## Usage in Next.js (React Framework)

In Next.js, `.map()` is the primary way to dynamically render lists of components from state, props, or fetched API/database data.

### 1. Rendering Data in a Server Component (App Router)

In Next.js App Router, components are Server Components by default. You can fetch data asynchronously and use `.map()` directly in your JSX.

```
// app/blog/page.tsx
interface Post {
  id: string;
  title: string;
  excerpt: string;
}

export default async function BlogPage() {
  const res = await fetch('https://api.example.com/posts');
  const posts: Post[] = await res.json();

  return (
    <main className="p-6">
      <h1 className="text-2xl font-bold mb-4">Latest Posts</h1>
      <div className="grid gap-4">
        {posts.map((post) => (
          // The 'key' prop is mandatory for React's reconciliation engine
          <article key={post.id} className="border p-4 rounded-lg shadow-sm">
            <h2 className="text-xl font-semibold">{post.title}</h2>
            <p className="text-gray-600">{post.excerpt}</p>
          </article>
        ))}
      </div>
    </main>
  );
}
```

### 2. Interactive Lists & State Updates in a Client Component

When updating an array in React state (e.g., toggling a "completed" status on a todo item), `.map()` allows you to immutably update a single item while leaving the rest untouched.

```
// components/TodoList.tsx
'use client';

import { useState } from 'react';

interface Todo {
  id: number;
  text: string;
  completed: boolean;
}

export default function TodoList() {
  const [todos, setTodos] = useState<Todo[]>([
    { id: 1, text: 'Learn Array.map()', completed: true },
    { id: 2, text: 'Build a Next.js App', completed: false },
  ]);

  const toggleTodo = (id: number) => {
    // Immutably update state using .map()
    setTodos((prevTodos) =>
      prevTodos.map((todo) =>
        todo.id === id ? { ...todo, completed: !todo.completed } : todo
      )
    );
  };

  return (
    <ul className="space-y-2">
      {todos.map((todo) => (
        <li
          key={todo.id}
          onClick={() => toggleTodo(todo.id)}
          className={`cursor-pointer p-2 border rounded ${
            todo.completed ? 'line-through text-gray-400' : 'text-black'
          }`}
        >
          {todo.text}
        </li>
      ))}
    </ul>
  );
}
```

### 3. Dynamic Navigation with `next/link`

Using `.map()` to keep navigation menus DRY (Don't Repeat Yourself).

```
// components/Navbar.tsx
import Link from 'next/link';

const navLinks = [
  { name: 'Home', href: '/' },
  { name: 'About', href: '/about' },
  { name: 'Projects', href: '/projects' },
  { name: 'Contact', href: '/contact' },
];

export default function Navbar() {
  return (
    <nav className="flex gap-6 p-4 bg-slate-900 text-white">
      {navLinks.map((link) => (
        <Link 
          key={link.href} 
          href={link.href}
          className="hover:text-blue-400 transition-colors"
        >
          {link.name}
        </Link>
      ))}
    </nav>
  );
}
```

### 4. Chaining `.filter()` and `.map()`

A very common pattern in Next.js is filtering out unwanted data (like drafts or out-of-stock items) before mapping the remaining items into UI components.

```
// Example: Rendering only published articles
{articles
  .filter((article) => article.isPublished)
  .map((article) => (
    <ArticleCard key={article.slug} data={article} />
  ))}
```

## Common Pitfalls & Best Practices

> [!danger] Avoid Using Array `index` as the `key`
> 
> ```
> // ❌ BAD: Causes rendering bugs if items are reordered, added, or deleted
> {items.map((item, index) => <li key={index}>{item.name}</li>)}
> 
> // ✅ GOOD: Always use a unique, stable identifier (like a database ID or slug)
> {items.map((item) => <li key={item.id}>{item.name}</li>)}
> ```

> [!tip] Implicit vs. Explicit Return If you use curly braces `{}` in your arrow function, you **must** use the `return` keyword. If you use parentheses `()`, the return is implicit.
> 
> ```
> // Implicit return (clean for single JSX elements)
> items.map((item) => <div key={item.id}>{item.name}</div>);
> 
> // Explicit return (useful when doing logic before returning JSX)
> items.map((item) => {
>   const formattedDate = new Date(item.date).toLocaleDateString();
>   return <div key={item.id}>{formattedDate}</div>;
> });
> ```

## Related Notes

- [[JavaScript Array.filter()]]
    
- [[JavaScript Array.reduce()]]
    
- [[React Keys and Reconciliation]]
    
- [[Next.js App Router Data Fetching]]