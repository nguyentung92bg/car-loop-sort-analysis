/* IL2CPP: _GameCore.Scripts.Utilities.Serialization.SerializationSettings$$IgnoreDefaultAndNullValueHandling
Newtonsoft_Json_JsonSerializerSettings_o* _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Serialization.SerializationSettings$$IgnoreDefaultAndNullValueHandling
   Newtonsoft_Json_JsonSerializerSettings_o*
   _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling
   (const MethodInfo* method); */

long _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
               (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060730d0;
  if ((bRam000000000646fafc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730d0);
    bRam000000000646fafc = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  Newtonsoft_Json_JsonSerializerSettings___ctor_4f3c220(lVar2,0);
  if (lVar2 != 0) {
    Newtonsoft_Json_JsonSerializerSettings__set_DefaultValueHandling_4f44ca0(lVar2,1,0);
    Newtonsoft_Json_JsonSerializerSettings__set_NullValueHandling_4f44c38(lVar2,1,0);
    Newtonsoft_Json_JsonSerializerSettings__set_DateFormatHandling_4f44e20(lVar2,0,0);
    Newtonsoft_Json_JsonSerializerSettings__set_DateTimeZoneHandling_4f44e88(lVar2,1,0);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

