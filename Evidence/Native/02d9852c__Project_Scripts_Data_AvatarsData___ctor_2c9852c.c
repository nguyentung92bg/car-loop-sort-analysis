/* IL2CPP: _Project.Scripts.Data.AvatarsData$$.ctor
void _Project_Scripts_Data_AvatarsData___ctor (_Project_Scripts_Data_AvatarsData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.AvatarsData$$.ctor
   void _Project_Scripts_Data_AvatarsData___ctor (_Project_Scripts_Data_AvatarsData_o* __this, const
   MethodInfo* method); */

undefined1  [16] _Project_Scripts_Data_AvatarsData___ctor_2c9852c(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_060874e0;
  puVar1 = PTR_DAT_060874d8;
  if ((bRam000000000646f79e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060874e0);
    FUN_028c25b8(PTR_DAT_060874d8);
    bRam000000000646f79e = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

