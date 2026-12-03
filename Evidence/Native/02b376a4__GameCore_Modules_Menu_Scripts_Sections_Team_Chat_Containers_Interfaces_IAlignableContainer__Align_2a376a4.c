/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.Interfaces.IAlignableContainer$$Align
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_Interfaces_IAlignableContainer__Align (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_Interfaces_IAlignableContainer_o* __this, int32_t leftPadding, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.Interfaces.IAlignableContainer$$Align
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_Interfaces_IAlignableContainer__Align
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_Interfaces_IAlignableContainer_o*
   __this, int32_t leftPadding, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_Interfaces_IAlignableContainer__Align_2a376a4
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long alStack_48 [2];
  undefined4 uStack_38;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_060799f0;
  if ((bRam000000000646e2b6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060799f0);
    bRam000000000646e2b6 = 1;
  }
  puVar1 = PTR_DAT_060796d8;
  lVar8 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02b37740;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02b37740:
  uVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84(uVar4,0);
  lVar8 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 1) * 0x10 + 0x138);
        goto LAB_02b377c4;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,1);
LAB_02b377c4:
  lVar8 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (lVar8 != 0) {
    if ((uVar5 & 1) == 0) {
      UnityEngine_Transform__SetAsFirstSibling_5875560(lVar8,0);
      lVar8 = *param_1;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
            puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 3) * 0x10 + 0x138);
            goto LAB_02b378e8;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,3);
LAB_02b378e8:
      lVar8 = (*(code *)*puVar3)(param_1,puVar3[1]);
      if ((lVar8 != 0) && (*(long *)(lVar8 + 0x20) != 0)) {
        UnityEngine_RectOffset__set_left_583bf68(*(long *)(lVar8 + 0x20),param_2,0);
        lVar8 = *param_1;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
              puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 2) * 0x10 + 0x138);
              goto LAB_02b37984;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02b37984:
        lVar8 = (*(code *)*puVar3)(param_1,puVar3[1]);
        if (lVar8 != 0) {
          uVar6 = 0;
          goto LAB_02b37998;
        }
      }
    }
    else {
      UnityEngine_Transform__SetAsLastSibling_587559c();
      lVar8 = *param_1;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
            puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 3) * 0x10 + 0x138);
            goto LAB_02b37874;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,3);
LAB_02b37874:
      lVar8 = (*(code *)*puVar3)(param_1,puVar3[1]);
      if ((lVar8 != 0) && (*(long *)(lVar8 + 0x20) != 0)) {
        UnityEngine_RectOffset__set_left_583bf68(*(long *)(lVar8 + 0x20),param_2,0);
        lVar8 = *param_1;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
              puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 2) * 0x10 + 0x138);
              goto LAB_02b3795c;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02b3795c:
        lVar8 = (*(code *)*puVar3)(param_1,puVar3[1]);
        if (lVar8 != 0) {
          uVar6 = 2;
LAB_02b37998:
          puVar2 = PTR_DAT_060ee5d8;
          if ((bRam0000000006484199 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060ee5d8,uVar6,0);
            bRam0000000006484199 = 1;
          }
          lVar7 = *(long *)puVar2;
          lVar9 = *(long *)(lVar7 + 0x38);
          if (lVar9 == 0) {
            FUN_028afdac(lVar7);
            lVar9 = *(long *)(lVar7 + 0x38);
          }
          uStack_24 = uVar6;
          uVar4 = thunk_FUN_02879f80(*(undefined8 *)(lVar9 + 8),&uStack_24);
          alStack_48[0] = *(long *)(*(long *)(lVar7 + 0x38) + 8);
          if ((*(byte *)(alStack_48[0] + 0x135) & 1) == 0) {
            alStack_48[0] = FUN_028afd50(alStack_48[0]);
          }
          alStack_48[1] = 0xffffffffffffffff;
          uStack_38 = *(undefined4 *)(lVar8 + 0x28);
          uVar10 = System_Enum__Equals_4ee940c(alStack_48,uVar4,0);
          if ((uVar10 & 1) == 0) {
            *(undefined4 *)(lVar8 + 0x28) = uVar6;
            UnityEngine_UI_LayoutGroup__SetDirty_5ac05d8(lVar8,0);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

