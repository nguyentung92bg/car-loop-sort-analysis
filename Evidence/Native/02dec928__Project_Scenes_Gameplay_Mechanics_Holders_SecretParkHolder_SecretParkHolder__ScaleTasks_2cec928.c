/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ScaleTasks
System_Collections_Generic_IEnumerable_UniTask__o* _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ScaleTasks (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ScaleTasks
   System_Collections_Generic_IEnumerable_UniTask__o*
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ScaleTasks
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, bool
   withAnimation, const MethodInfo* method); */

long _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ScaleTasks_2cec928
               (undefined8 param_1,byte param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06089268;
  if ((bRam000000000646fa1f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089268);
    bRam000000000646fa1f = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x28) = uVar2;
  *(undefined8 *)(lVar3 + 0x30) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x30),param_1);
  *(byte *)(lVar3 + 0x39) = param_2 & 1;
  return lVar3;
}

