/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarFrameImage$$ShouldPlayShineEffect
bool _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarFrameImage__ShouldPlayShineEffect (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarFrameImage_o* __this, System_String_o* frameID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarFrameImage$$ShouldPlayShineEffect
   bool 
   _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarFrameImage__ShouldPlayShineEffect
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarFrameImage_o* __this,
   System_String_o* frameID, const MethodInfo* method); */

bool _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarFrameImage__ShouldPlayShineEffect_29a8be8
               (undefined8 param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_06077020;
  if ((bRam000000000646de03 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077020);
    bRam000000000646de03 = 1;
  }
  lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog__get_GoldenFrame_29a8c48
                    ();
  if (param_2 == lVar4) {
    return true;
  }
  if (param_2 != 0) {
    if (lVar4 == 0) {
      return false;
    }
    if (*(int *)(param_2 + 0x10) != *(int *)(lVar4 + 0x10)) {
      return false;
    }
    lVar1 = param_2 + 0x14;
    lVar4 = lVar4 + 0x14;
    lVar9 = (long)*(int *)(param_2 + 0x10) << 1;
    if (lVar1 != lVar4) {
      lVar5 = System_IntPtr__op_Explicit_4eff630(0,0,lVar9,0);
      uVar6 = System_IntPtr__op_Explicit_4eff63c(lVar9,0);
      uVar7 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
      if (7 < uVar7) {
        lVar9 = System_IntPtr__op_Subtraction_4eff65c(uVar6,8,0);
        while( true ) {
          uVar7 = System_IntPtr__op_Explicit_4eff648(lVar9,0);
          uVar8 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
          if (uVar7 <= uVar8) {
            return *(long *)(lVar1 + lVar9) == *(long *)(lVar4 + lVar9);
          }
          uVar7 = System_UIntPtr__op_Inequality_4f0d9b4
                            (*(undefined8 *)(lVar1 + lVar5),*(undefined8 *)(lVar4 + lVar5),0);
          if ((uVar7 & 1) != 0) break;
          lVar5 = System_IntPtr__op_Addition_4eff654(lVar5,8,0);
        }
        return false;
      }
      uVar7 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
      uVar8 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
      if (uVar8 < uVar7) {
        do {
          bVar3 = *(char *)(lVar1 + lVar5) == *(char *)(lVar4 + lVar5);
          if (!bVar3) {
            return bVar3;
          }
          lVar5 = System_IntPtr__op_Addition_4eff654(lVar5,1,0);
          uVar7 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
          uVar8 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
        } while (uVar8 < uVar7);
        return bVar3;
      }
    }
    return true;
  }
  return false;
}

