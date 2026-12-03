/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$RegisterInputFieldListeners
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterInputFieldListeners (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$RegisterInputFieldListeners
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterInputFieldListeners
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterInputFieldListeners_2a01cd0
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  
  puVar2 = PTR_DAT_06078718;
  if ((bRam000000000646e121 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060794f0);
    FUN_028c25b8(PTR_DAT_060794f8);
    FUN_028c25b8(PTR_DAT_06079500);
    FUN_028c25b8(PTR_DAT_06079508);
    FUN_028c25b8(PTR_DAT_06078718);
    FUN_028c25b8(PTR_DAT_06078f98);
    FUN_028c25b8(PTR_DAT_06078fa0);
    bRam000000000646e121 = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterInputFieldListeners_g__ClearInputFieldListeners_35_4_2a029fc
            (param_1);
  lVar9 = *param_1;
  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar11 != 0) {
    piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
        puVar6 = (undefined8 *)(lVar9 + (long)(*piVar13 + 2) * 0x10 + 0x138);
        goto LAB_02b01dac;
      }
      uVar11 = uVar11 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar11 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02b01dac:
  lVar9 = (*(code *)*puVar6)(param_1,puVar6[1]);
  puVar4 = PTR_DAT_060794f0;
  puVar3 = PTR_DAT_06078f98;
  if (lVar9 != 0) {
    lVar9 = *(long *)(lVar9 + 0x1e0);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078f98);
    UnityEngine_Events_UnityAction_object____ctor_3c2990c(uVar7,param_1,*(undefined8 *)puVar4,0);
    puVar4 = PTR_DAT_06078fa0;
    if (lVar9 != 0) {
      UnityEngine_Events_UnityEvent_object___AddListener_3c31298
                (lVar9,uVar7,*(undefined8 *)PTR_DAT_06078fa0);
      lVar9 = *param_1;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 != 0) {
        piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
            puVar6 = (undefined8 *)(lVar9 + (long)(*piVar13 + 2) * 0x10 + 0x138);
            goto LAB_02b01e58;
          }
          uVar11 = uVar11 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02b01e58:
      lVar9 = (*(code *)*puVar6)(param_1,puVar6[1]);
      puVar5 = PTR_DAT_060794f8;
      if (lVar9 != 0) {
        lVar9 = *(long *)(lVar9 + 0x1b0);
        uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        UnityEngine_Events_UnityAction_object____ctor_3c2990c(uVar7,param_1,*(undefined8 *)puVar5,0)
        ;
        if (lVar9 != 0) {
          UnityEngine_Events_UnityEvent_object___AddListener_3c31298
                    (lVar9,uVar7,*(undefined8 *)puVar4);
          lVar9 = *param_1;
          uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar11 != 0) {
            piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
                puVar6 = (undefined8 *)(lVar9 + (long)(*piVar13 + 4) * 0x10 + 0x138);
                goto LAB_02b01ef4;
              }
              uVar11 = uVar11 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar11 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_02b01ef4:
          lVar9 = (*(code *)*puVar6)(param_1,puVar6[1]);
          puVar5 = PTR_DAT_06079500;
          if (lVar9 != 0) {
            lVar9 = *(long *)(lVar9 + 0x1e0);
            uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
            UnityEngine_Events_UnityAction_object____ctor_3c2990c
                      (uVar7,param_1,*(undefined8 *)puVar5,0);
            if (lVar9 != 0) {
              UnityEngine_Events_UnityEvent_object___AddListener_3c31298
                        (lVar9,uVar7,*(undefined8 *)puVar4);
              lVar9 = *param_1;
              uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar11 != 0) {
                piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
                    puVar6 = (undefined8 *)(lVar9 + (long)(*piVar13 + 4) * 0x10 + 0x138);
                    goto LAB_02b01f90;
                  }
                  uVar11 = uVar11 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar11 != 0);
              }
              puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,4);
LAB_02b01f90:
              lVar9 = (*(code *)*puVar6)(param_1,puVar6[1]);
              puVar2 = PTR_DAT_06079508;
              if (lVar9 != 0) {
                lVar9 = *(long *)(lVar9 + 0x1b0);
                uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                UnityEngine_Events_UnityAction_object____ctor_3c2990c
                          (uVar7,param_1,*(undefined8 *)puVar2,0);
                if (lVar9 != 0) {
                  uVar7 = UnityEngine_Events_UnityEvent_object___GetDelegate_3c31478
                                    (uVar7,*(undefined8 *)
                                            (*(long *)(*(long *)(*(long *)puVar4 + 0x20) + 0xc0) +
                                            0x10));
                  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  lVar9 = *(long *)(lVar9 + 0x10);
                  if (lVar9 != 0) {
                    if ((bRam000000000648113c & 1) == 0) {
                      FUN_028c25b8(PTR_DAT_060e05e0,uVar7,0);
                      bRam000000000648113c = 1;
                    }
                    lVar8 = *(long *)(lVar9 + 0x18);
                    if (lVar8 != 0) {
                      lVar10 = *(long *)(lVar8 + 0x10);
                      lVar12 = *(long *)PTR_DAT_060e05e0;
                      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                      if (lVar10 != 0) {
                        uVar1 = *(uint *)(lVar8 + 0x18);
                        if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                          puVar6 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar6 = uVar7;
                          thunk_FUN_028d9024(puVar6,uVar7);
                        }
                        else {
                          System_Collections_Generic_List_object___AddWithResize_35b37f0
                                    (lVar8,uVar7,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                        }
                        *(undefined1 *)(lVar9 + 0x28) = 1;
                        return;
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c(0,uVar7,0);
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

