/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$SetHelpButton
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetHelpButton (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$SetHelpButton
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetHelpButton
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetHelpButton_2a32a10
               (long param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  puVar4 = PTR_DAT_060796d8;
  if ((bRam000000000646e28a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_0607a2f0);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e28a = 1;
  }
  uVar12 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84(uVar12,0)
  ;
  if (*(long *)(param_1 + 0x90) != 0) {
    lVar10 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x90),0);
    if (((lVar10 != 0) &&
        (lVar10 = UnityEngine_Transform__get_parent_5873b00(lVar10,0), lVar10 != 0)) &&
       (lVar10 = UnityEngine_Component__get_gameObject_58657f8(lVar10,0), lVar10 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar10,(uVar7 ^ 1) & 1,0);
      if ((*(long *)(param_1 + 0x90) != 0) &&
         (lVar10 = *(long *)(*(long *)(param_1 + 0x90) + 0x100), lVar10 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar10,0);
        puVar4 = PTR_DAT_0607a2f0;
        if (*(long *)(param_1 + 0x90) != 0) {
          lVar10 = *(long *)(*(long *)(param_1 + 0x90) + 0x100);
          uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar12,param_1,*(undefined8 *)puVar4,0);
          if (lVar10 != 0) {
            UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar10,uVar12,0);
            puVar4 = PTR_DAT_060796d8;
            if ((uVar7 & 1) != 0) {
              return;
            }
            if ((bRam000000000646e28b & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060796d8);
              FUN_028c25b8(PTR_DAT_060711c8);
              FUN_028c25b8(PTR_DAT_0607a338);
              FUN_028c25b8(PTR_DAT_06079a48);
              FUN_028c25b8(PTR_DAT_06079a50);
              FUN_028c25b8(PTR_DAT_06079a58);
              bRam000000000646e28b = 1;
            }
            uVar12 = *(undefined8 *)(param_1 + 0x38);
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsHelpedByMe_2a0a6f4
                              (uVar12,0);
            if (*(long *)(param_1 + 0x90) != 0) {
              _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958
                        (*(long *)(param_1 + 0x90),~uVar7 & 1,0);
              puVar3 = (undefined8 *)PTR_DAT_0607a338;
              puVar2 = (undefined8 *)PTR_DAT_06079a58;
              puVar6 = PTR_DAT_06079a50;
              puVar5 = PTR_DAT_06079a48;
              puVar4 = PTR_DAT_060711c8;
              if (*(long *)(param_1 + 0xa0) != 0) {
                UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xa0),uVar7 & 1,0);
                uVar12 = *(undefined8 *)(param_1 + 0x98);
                if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                if ((uVar7 & 1) == 0) {
                  puVar2 = (undefined8 *)puVar6;
                  puVar3 = (undefined8 *)puVar5;
                }
                uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                   (*puVar3,*puVar2,0);
                lVar10 = *(long *)puVar4;
                if (*(int *)(lVar10 + 0xe0) == 0) {
                  FUN_028c272c(lVar10);
                }
                _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                          (uVar12,uVar11,0,0);
                uVar1 = 0xff341307;
                if ((uVar7 & 1) == 0) {
                  uVar1 = 0xff013e0a;
                }
                if (*(long *)(param_1 + 0x98) != 0) {
                  fVar17 = (float)(uVar1 >> 0x10 & 0xff) / 255.0;
                  fVar15 = (float)(uVar1 >> 8 & 0xff) / 255.0;
                  fVar18 = 1.0;
                  lVar10 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                                     (*(long *)(param_1 + 0x98),0);
                  puVar4 = PTR_DAT_0606fc98;
                  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  fVar14 = fVar15;
                  fVar16 = fVar17;
                  if ((bRam000000000646dac0 & 1) == 0) {
                    fVar18 = 1.0;
                    FUN_028c25b8(PTR_DAT_0606fc98);
                    FUN_028c25b8(PTR_DAT_06074fb0);
                    bRam000000000646dac0 = 1;
                  }
                  lVar8 = UnityEngine_Component__GetComponent_object__3103db0
                                    (lVar10,*(undefined8 *)puVar4);
                  puVar4 = PTR_DAT_06074fb0;
                  if (lVar8 != 0) {
                    fVar13 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar8,0);
                    *(float *)(lVar10 + 0x20) = ((float)(uVar1 & 0xff) / 255.0) * fVar13;
                    *(float *)(lVar10 + 0x24) = fVar15 * fVar14;
                    *(float *)(lVar10 + 0x28) = fVar17 * fVar16;
                    *(float *)(lVar10 + 0x2c) = fVar18 * 1.0;
                    plVar9 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                               (lVar10,*(undefined8 *)puVar4);
                    if (plVar9 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (**(code **)(*plVar9 + 0x2d8))(plVar9,*(undefined8 *)(*plVar9 + 0x2e0));
                      return;
                    }
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

