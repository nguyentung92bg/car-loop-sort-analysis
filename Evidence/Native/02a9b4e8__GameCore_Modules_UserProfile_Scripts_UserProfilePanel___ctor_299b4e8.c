/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$.ctor
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___ctor (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$.ctor
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___ctor
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_UserProfile_Scripts_UserProfilePanel___ctor_299b4e8(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_06076c40;
  puVar3 = PTR_DAT_06076c38;
  puVar2 = PTR_DAT_06075830;
  puVar1 = PTR_DAT_06075820;
  if ((bRam000000000646dd7b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075820);
    FUN_028c25b8(PTR_DAT_06075830);
    FUN_028c25b8(PTR_DAT_06076c40);
    FUN_028c25b8(PTR_DAT_06076c38);
    bRam000000000646dd7b = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_Dictionary_object__int____ctor_4742b70(uVar5,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x148) = uVar5;
  thunk_FUN_028d9024(param_1 + 0x148,uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x150) = uVar5;
  thunk_FUN_028d9024(param_1 + 0x150,uVar5);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}

