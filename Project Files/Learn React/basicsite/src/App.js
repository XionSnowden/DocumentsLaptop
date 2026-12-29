import './App.css';
import { User } from './User';

function App() {

  const names = [
    {name: "Pedro", age: 22}, 
    {name: "Xion", age: 17}, 
    {name: "Another", age: 15}, 
    {name: "Name", age: 13}
  ]
  const age = <h3>19</h3>
  const name = <h1>Xion Snowden</h1>
  const email = <h2>xion@xion.com</h2>
  const netCode = "404"
  const id = (
    <div>
      {name}
      {age}
      {email}
    </div>
  )

  let nameList = []
  for(let i = 0; i < 5; i++) {
    nameList.push(name)
  }

  if (netCode === "404"){
    return names.map((person, key) => {
      return <User name= {person.name} age = {person.age}/>
    })
  }
  else if (netCode === "300")
  {
    return <h1>Don't give me another error code!</h1>
  }

  return (
    <div className="App">
      {nameList}{id}
      <GetNameComponent 
      person = {"gocoldapproach"} />
    </div>
  );
}

function GetNameComponent({person = "John Doe"})
{
  return <h1>{person}</h1>
}

export default App;
