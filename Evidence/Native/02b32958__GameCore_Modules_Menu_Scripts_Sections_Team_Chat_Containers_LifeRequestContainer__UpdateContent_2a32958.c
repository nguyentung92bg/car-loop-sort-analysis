/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$UpdateContent
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__UpdateContent (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b32ecc) */
/* WARNING: Removing unreachable block (ram,0x02b32ed4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$UpdateContent
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__UpdateContent
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__UpdateContent_2a32958
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e286 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e286 = 1;
  }
  uVar4 = (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068(uVar4,0);
  if ((uVar5 & 1) != 0) {
    lVar10 = param_1[0x18];
    if (lVar10 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02b329e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar10 + 0x18))
                (*(undefined8 *)(lVar10 + 0x40),param_1,*(undefined8 *)(lVar10 + 0x28));
      return;
    }
    return;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetHelpButton_2a32a10
            (param_1);
  if ((bRam000000000646e289 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0607a2f8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06072370);
    FUN_028c25b8(PTR_DAT_06072378);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e289 = 1;
  }
  uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___SetProgressBar_g__GetFillAmount_35_0_2a333ac
                    (param_1);
  if ((char)param_1[0x17] != '\0') {
    plVar6 = (long *)param_1[0x10];
    if (plVar6 == (long *)0x0) goto LAB_02b32f0c;
    fVar11 = (float)(**(code **)(*plVar6 + 0x418))(plVar6,*(undefined8 *)(*plVar6 + 0x420));
    if (cRam000000000646d514 == '\0') {
      FUN_028c25b8(PTR_DAT_06070ab8);
      cRam000000000646d514 = '\x01';
    }
    fVar14 = ABS((float)uVar4);
    fVar12 = ABS(fVar11);
    if (ABS(fVar11) <= fVar14) {
      fVar12 = fVar14;
    }
    fVar13 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
    fVar14 = fVar12 * _UNK_012b5d20;
    if (fVar12 * _UNK_012b5d20 <= fVar13) {
      fVar14 = fVar13;
    }
    if (ABS((float)uVar4 - fVar11) < fVar14) {
      return;
    }
  }
  lVar10 = param_1[0x11];
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  puVar1 = PTR_DAT_0606e950;
  if (param_1[7] != 0) {
    uStack_54 = *(undefined4 *)(param_1[7] + 0x44);
    lVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_54);
    if (plVar6 != (long *)0x0) {
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
LAB_02b32f14:
        uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar4,0);
      }
      puVar2 = PTR_DAT_060727b8;
      if ((int)plVar6[3] != 0) {
        plVar6[4] = lVar7;
        thunk_FUN_028d9024(plVar6 + 4,lVar7);
        lVar7 = *(long *)puVar2;
        if (lVar7 == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40));
          if (lVar7 == 0) goto LAB_02b32f14;
          lVar7 = *(long *)puVar2;
        }
        if (1 < *(uint *)(plVar6 + 3)) {
          plVar6[5] = lVar7;
          thunk_FUN_028d9024();
          if (param_1[7] != 0) {
            uStack_58 = *(undefined4 *)(param_1[7] + 0x40);
            lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_58);
            if ((lVar7 != 0) &&
               (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
            goto LAB_02b32f14;
            puVar2 = PTR_DAT_060796d8;
            puVar1 = PTR_DAT_060711c8;
            if (*(uint *)(plVar6 + 3) < 3) goto LAB_02b32f10;
            plVar6[6] = lVar7;
            thunk_FUN_028d9024(plVar6 + 6,lVar7);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                              (plVar6,0);
            lVar7 = param_1[7];
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar2);
            }
            uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetPassType_2a0a350
                              (lVar7,0);
            if (lVar10 != 0) {
              _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
                        (lVar10,uVar9,uVar3,0,0,0);
              DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(param_1[0x10],0,0);
              uVar4 = DG_Tweening_DOTweenModuleUI__DOValue_28b05c4
                                (uVar4,0x3f000000,param_1[0x10],0,0);
              plVar6 = (long *)param_1[0x10];
              if (plVar6 != (long *)0x0) {
                (**(code **)(*plVar6 + 0x418))(plVar6,*(undefined8 *)(*plVar6 + 0x420));
                uVar4 = DG_Tweening_TweenSettingsExtensions__From_float__float__FloatOptions__324e498
                                  (uVar4,1,0,*(undefined8 *)PTR_DAT_06072370);
                uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
                DG_Tweening_TweenCallback___ctor_2d48a44
                          (uVar9,param_1,*(undefined8 *)PTR_DAT_0607a2f8,0);
                DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                          (uVar4,uVar9,*(undefined8 *)PTR_DAT_06072378);
                return;
              }
            }
          }
          goto LAB_02b32f0c;
        }
      }
LAB_02b32f10:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02b32f0c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

