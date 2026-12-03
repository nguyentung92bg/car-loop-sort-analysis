/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgePreviewPoolObject$$Initialize
void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject__Initialize (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject_o* __this, System_String_o* id, System_Action_o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgePreviewPoolObject$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject__Initialize
   (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject_o* __this,
   System_String_o* id, System_Action_o* onClick, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject__Initialize_29a4e1c
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  puVar1 = PTR_DAT_060770b8;
  if ((bRam000000000646dddb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770b8);
    bRam000000000646dddb = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Badge_BadgePoolObject_object__object___Initialize_4464598
            (param_1,param_2,param_3,*(undefined8 *)puVar1);
  lVar3 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8(0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  bVar2 = _Project_Scripts_Data_UserBadgesData__IsClaimed_2ca127c(lVar3,param_2,0);
  *(byte *)(param_1 + 0x60) = ~bVar2 & 1;
  if ((bRam000000000646ddde & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770c0);
    FUN_028c25b8(PTR_DAT_060770c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ddde = 1;
  }
  plVar4 = *(long **)(param_1 + 0x28);
  if (*(char *)(param_1 + 0x60) == '\0') {
    uVar11 = 0x3f800000;
    uVar10 = 0x3f800000;
    uVar9 = 0x3f800000;
    uVar8 = 0x3f800000;
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x50);
    uVar9 = *(undefined4 *)(param_1 + 0x54);
    uVar10 = *(undefined4 *)(param_1 + 0x58);
    uVar11 = *(undefined4 *)(param_1 + 0x5c);
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x2a8))
              (uVar8,uVar9,uVar10,uVar11,plVar4,*(undefined8 *)(*plVar4 + 0x2b0));
    puVar1 = PTR_DAT_0606d8f8;
    if (*(long *)(param_1 + 0x28) != 0) {
      _GameCore_Modules_UserProfile_Scripts_Badge_BadgeImage_object___SetShineEffectState_4464480
                (*(long *)(param_1 + 0x28),*(char *)(param_1 + 0x60) == '\0',
                 *(undefined8 *)PTR_DAT_060770c0);
      uVar7 = *(undefined8 *)(param_1 + 0x48);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
      if ((uVar5 & 1) == 0) {
        return;
      }
      if (*(long *)(param_1 + 0x48) != 0) {
        uVar7 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x48),0);
        DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar7,0,0);
        if (*(long *)(param_1 + 0x48) != 0) {
          lVar3 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x48),0);
          if (cRam000000000646d551 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d551 = '\x01';
          }
          if (lVar3 != 0) {
            lVar6 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
            UnityEngine_Transform__set_localScale_5874388
                      (*(undefined4 *)(lVar6 + 0xc),*(undefined4 *)(lVar6 + 0x10),
                       *(undefined4 *)(lVar6 + 0x14),lVar3,0);
            lVar3 = *(long *)(param_1 + 0x48);
            if (lVar3 != 0) {
              bVar2 = *(byte *)(param_1 + 0x60);
              if (pcRam00000000064806b0 == (code *)0x0) {
                pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
              }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam00000000064806b0)(lVar3,bVar2 & 1);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

