/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgePreviewPoolObject$$.ctor
void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject___ctor (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgePreviewPoolObject$$.ctor
   void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject___ctor
   (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject___ctor_29a5024
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar3 = _UNK_012b48d0;
  *(undefined8 *)(param_1 + 0x58) = _UNK_012b48d8;
  *(undefined8 *)(param_1 + 0x50) = uVar3;
  puVar2 = PTR_DAT_060770b0;
  if ((bRam000000000646ddda & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770b0);
    bRam000000000646ddda = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

