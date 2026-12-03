/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$SetProgressBar
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetProgressBar (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$SetProgressBar
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetProgressBar
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   bool withAnimation, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetProgressBar_2a32b54
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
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
  uVar11 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___SetProgressBar_g__GetFillAmount_35_0_2a333ac
                     (param_1);
  if (*(char *)(param_1 + 0xb8) != '\0') {
    plVar4 = *(long **)(param_1 + 0x80);
    if (plVar4 == (long *)0x0) goto LAB_02b32f0c;
    fVar10 = (float)(**(code **)(*plVar4 + 0x418))(plVar4,*(undefined8 *)(*plVar4 + 0x420));
    if (cRam000000000646d514 == '\0') {
      FUN_028c25b8(PTR_DAT_06070ab8);
      cRam000000000646d514 = '\x01';
    }
    fVar14 = ABS((float)uVar11);
    fVar12 = ABS(fVar10);
    if (ABS(fVar10) <= fVar14) {
      fVar12 = fVar14;
    }
    fVar13 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
    fVar14 = fVar12 * _UNK_012b5d20;
    if (fVar12 * _UNK_012b5d20 <= fVar13) {
      fVar14 = fVar13;
    }
    if (ABS((float)uVar11 - fVar10) < fVar14) {
      return;
    }
  }
  lVar8 = *(long *)(param_1 + 0x88);
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  puVar1 = PTR_DAT_0606e950;
  if (*(long *)(param_1 + 0x38) != 0) {
    uStack_54 = *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x44);
    lVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_54);
    if (plVar4 != (long *)0x0) {
      if ((lVar5 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02b32f14:
        uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar11,0);
      }
      puVar2 = PTR_DAT_060727b8;
      if ((int)plVar4[3] != 0) {
        plVar4[4] = lVar5;
        thunk_FUN_028d9024(plVar4 + 4,lVar5);
        lVar5 = *(long *)puVar2;
        if (lVar5 == 0) {
          lVar5 = 0;
        }
        else {
          lVar5 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40));
          if (lVar5 == 0) goto LAB_02b32f14;
          lVar5 = *(long *)puVar2;
        }
        if (1 < *(uint *)(plVar4 + 3)) {
          plVar4[5] = lVar5;
          thunk_FUN_028d9024();
          if (*(long *)(param_1 + 0x38) != 0) {
            uStack_58 = *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x40);
            lVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_58);
            if ((lVar5 != 0) &&
               (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
            goto LAB_02b32f14;
            puVar2 = PTR_DAT_060796d8;
            puVar1 = PTR_DAT_060711c8;
            if (*(uint *)(plVar4 + 3) < 3) goto LAB_02b32f10;
            plVar4[6] = lVar5;
            thunk_FUN_028d9024(plVar4 + 6,lVar5);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                              (plVar4,0);
            uVar9 = *(undefined8 *)(param_1 + 0x38);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar2);
            }
            uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetPassType_2a0a350
                              (uVar9,0);
            if (lVar8 != 0) {
              _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
                        (lVar8,uVar7,uVar3,0,0,0);
              if ((param_2 & 1) == 0) {
                plVar4 = *(long **)(param_1 + 0x80);
                if (plVar4 != (long *)0x0) {
                  (**(code **)(*plVar4 + 0x428))(uVar11,plVar4,*(undefined8 *)(*plVar4 + 0x430));
                  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___SetProgressBar_g__TryToReset_35_1_2a3340c
                            (param_1);
                  return;
                }
              }
              else {
                DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x80),0,0);
                uVar11 = DG_Tweening_DOTweenModuleUI__DOValue_28b05c4
                                   (uVar11,0x3f000000,*(undefined8 *)(param_1 + 0x80),0,0);
                plVar4 = *(long **)(param_1 + 0x80);
                if (plVar4 != (long *)0x0) {
                  (**(code **)(*plVar4 + 0x418))(plVar4,*(undefined8 *)(*plVar4 + 0x420));
                  uVar11 = DG_Tweening_TweenSettingsExtensions__From_float__float__FloatOptions__324e498
                                     (uVar11,1,0,*(undefined8 *)PTR_DAT_06072370);
                  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
                  DG_Tweening_TweenCallback___ctor_2d48a44
                            (uVar7,param_1,*(undefined8 *)PTR_DAT_0607a2f8,0);
                  DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                            (uVar11,uVar7,*(undefined8 *)PTR_DAT_06072378);
                  return;
                }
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

