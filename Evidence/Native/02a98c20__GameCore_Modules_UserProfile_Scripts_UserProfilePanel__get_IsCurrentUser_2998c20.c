/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$get_IsCurrentUser
bool _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$get_IsCurrentUser
   bool _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  if ((bRam000000000646dd68 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646dd68 = 1;
  }
  uVar11 = *(undefined8 *)(param_1 + 0x158);
  uVar5 = _Project_Scripts_Data_LocalData__get_UserId_2c9e14c(0);
  uVar6 = System_String__op_Equality_4d37bc0(uVar11,uVar5,0);
  puVar2 = PTR_DAT_060727c8;
  if ((uVar6 & 1) != 0) {
    return true;
  }
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d884 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d884 = '\x01';
  }
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_06072940;
  if ((**(long **)(lVar7 + 0xb8) != 0) &&
     (lVar7 = System_Lazy_object___get_Value_34b5d60
                        (**(long **)(lVar7 + 0xb8),*(undefined8 *)PTR_DAT_06072940), lVar7 != 0)) {
    lVar7 = _Project_Scripts_Backend_Services_ProfileService__get_Player_2cbfbc4(lVar7,0);
    if (lVar7 == 0) {
      return false;
    }
    lVar7 = *(long *)(param_1 + 0x158);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d884 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d884 = '\x01';
    }
    lVar8 = *(long *)puVar2;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar2;
    }
    if (((**(long **)(lVar8 + 0xb8) != 0) &&
        (lVar8 = System_Lazy_object___get_Value_34b5d60
                           (**(long **)(lVar8 + 0xb8),*(undefined8 *)puVar3), lVar8 != 0)) &&
       (lVar8 = _Project_Scripts_Backend_Services_ProfileService__get_Player_2cbfbc4(lVar8,0),
       lVar8 != 0)) {
      lVar8 = *(long *)(lVar8 + 0x20);
      if (lVar7 == lVar8) {
        return true;
      }
      if (lVar7 == 0) {
        return false;
      }
      if (lVar8 == 0) {
        return false;
      }
      if (*(int *)(lVar7 + 0x10) == *(int *)(lVar8 + 0x10)) {
        lVar1 = lVar7 + 0x14;
        lVar8 = lVar8 + 0x14;
        lVar7 = (long)*(int *)(lVar7 + 0x10) << 1;
        if (lVar1 != lVar8) {
          lVar9 = System_IntPtr__op_Explicit_4eff630(0,0,lVar7,0);
          uVar5 = System_IntPtr__op_Explicit_4eff63c(lVar7,0);
          uVar6 = System_IntPtr__op_Explicit_4eff648(uVar5,0);
          if (7 < uVar6) {
            lVar7 = System_IntPtr__op_Subtraction_4eff65c(uVar5,8,0);
            while( true ) {
              uVar6 = System_IntPtr__op_Explicit_4eff648(lVar7,0);
              uVar10 = System_IntPtr__op_Explicit_4eff648(lVar9,0);
              if (uVar6 <= uVar10) {
                return *(long *)(lVar1 + lVar7) == *(long *)(lVar8 + lVar7);
              }
              uVar6 = System_UIntPtr__op_Inequality_4f0d9b4
                                (*(undefined8 *)(lVar1 + lVar9),*(undefined8 *)(lVar8 + lVar9),0);
              if ((uVar6 & 1) != 0) break;
              lVar9 = System_IntPtr__op_Addition_4eff654(lVar9,8,0);
            }
            return false;
          }
          uVar6 = System_IntPtr__op_Explicit_4eff648(uVar5,0);
          uVar10 = System_IntPtr__op_Explicit_4eff648(lVar9,0);
          if (uVar10 < uVar6) {
            do {
              bVar4 = *(char *)(lVar1 + lVar9) == *(char *)(lVar8 + lVar9);
              if (!bVar4) {
                return bVar4;
              }
              lVar9 = System_IntPtr__op_Addition_4eff654(lVar9,1,0);
              uVar6 = System_IntPtr__op_Explicit_4eff648(uVar5,0);
              uVar10 = System_IntPtr__op_Explicit_4eff648(lVar9,0);
            } while (uVar10 < uVar6);
            return bVar4;
          }
        }
        return true;
      }
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

