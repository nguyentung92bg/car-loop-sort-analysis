/* IL2CPP: _Project.Scripts.Data.AvatarsData$$NewAvatars
System_Collections_Generic_IEnumerator_string__o* _Project_Scripts_Data_AvatarsData__NewAvatars (_Project_Scripts_Data_AvatarsData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.AvatarsData$$NewAvatars
   System_Collections_Generic_IEnumerator_string__o* _Project_Scripts_Data_AvatarsData__NewAvatars
   (_Project_Scripts_Data_AvatarsData_o* __this, const MethodInfo* method); */

long _Project_Scripts_Data_AvatarsData__NewAvatars_2c98498(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060874d0;
  if ((bRam000000000646f79c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060874d0);
    bRam000000000646f79c = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(undefined8 *)(lVar2 + 0x20) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x20),param_1);
  return lVar2;
}

