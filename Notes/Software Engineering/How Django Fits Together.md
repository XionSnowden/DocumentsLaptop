## Basic Structure


```mermaid
graph TD
    Client[Browser / User Request] -->|1. HTTP Request| URL[URLs routing]
    URL -->|2. Route Match| View[View Controller]
    
    subgraph Django MVT Architecture
        View -->|3. Query Data| Model[(Model Database)]
        Model -->|4. Return Data| View
        
        View -->|5. Pass Context| Template[Template HTML]
        Template -->|6. Rendered Content| View
    end
    
    View -->|7. HTTP Response| Client
```

> [!info] django.http contains libraries for HttpResponse and HttpRequest

## Views

> Views is the standard middleware for connecting the user from browser to webpage after a response

A view is usually named "views.py" in the app folder

## Models
> A model defines the structure of data inputted into a linked database

--- 

`class User(models.Model):

    username = models.CharField(maxLength = 20)

    password = models.CharField(maxLength = 20)

    age = models.IntegerField()`
 --- 

> [!info] to use "models" library, must first import models from django.db

Different classes can be made for different types of data desired to be stored, and different apps should have their own models.py file for the data needed to be stored for that app

## Templates
> Templates incorporates the backend with the frontend; it is an html document that can use inheritance in more advanced applications

The most fun tenant of the MVT infrastructure purely because it connects to the frontend