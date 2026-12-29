from django.shortcuts import render

def aboutme(request):
    context = {'name':'Developer'}
    return render(request, 'aboutme.html', context)

