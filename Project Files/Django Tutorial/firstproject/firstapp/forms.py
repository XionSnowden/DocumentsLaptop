from django import forms

from .modules import Reservation

class ReservationForm(forms.ModelForm):
    class Meta:
        model = Reservation
        field = '__all__'