from django.http import HttpResponse

def helloWorld(request):
    response = HttpResponse("Hello World!")
    return response

