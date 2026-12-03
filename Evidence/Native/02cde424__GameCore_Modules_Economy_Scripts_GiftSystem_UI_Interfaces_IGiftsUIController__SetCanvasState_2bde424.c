/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Interfaces.IGiftsUIController$$SetCanvasState
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__SetCanvasState (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Interfaces.IGiftsUIController$$SetCanvasState
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__SetCanvasState
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController_o* __this, bool
   isActive, const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__SetCanvasState_2bde424
               (long *param_1,ulong param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  
  puVar1 = PTR_DAT_06081948;
  if ((bRam000000000646f0d5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081948);
    FUN_028c25b8(PTR_DAT_06072390);
    bRam000000000646f0d5 = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02cde4b8;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02cde4b8:
  uVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar3,0,0);
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02cde51c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02cde51c:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar4 != 0) {
    if ((param_2 & 1) == 0) {
      UnityEngine_CanvasGroup__set_blocksRaycasts_5aaedfc(lVar4,0,0);
      lVar4 = *param_1;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_02cde5e0;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02cde5e0:
      uVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
      uVar7 = 0;
      uVar9 = 0x3f000000;
LAB_02cde684:
      lVar4 = DG_Tweening_DOTweenModuleUI__DOFade_28acbd0(uVar7,uVar9,uVar3,0);
      uVar3 = *(undefined8 *)PTR_DAT_06072390;
      if ((lVar4 != 0) && (*(char *)(lVar4 + 0xe8) != '\0')) {
        *(undefined4 *)(lVar4 + 0xb4) = 2;
        uVar5 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(2,0,uVar3);
        if ((uVar5 & 1) != 0) {
          fVar8 = -2.1474836e+09;
          if (*(float *)(lVar4 + 0xc0) != INFINITY) {
            fVar8 = (float)(int)*(float *)(lVar4 + 0xc0);
          }
          *(float *)(lVar4 + 0xc0) = fVar8;
        }
        *(undefined8 *)(lVar4 + 0xb8) = 0;
        thunk_FUN_028d9024((undefined8 *)(lVar4 + 0xb8),0);
      }
      return lVar4;
    }
    lVar4 = UnityEngine_Component__get_gameObject_58657f8(lVar4,0);
    if (lVar4 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar4,1,0);
      lVar4 = *param_1;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_02cde604;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02cde604:
      lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
      if (lVar4 != 0) {
        UnityEngine_CanvasGroup__set_blocksRaycasts_5aaedfc(lVar4,1,0);
        lVar4 = *param_1;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
              puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
              goto LAB_02cde66c;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02cde66c:
        uVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
        uVar7 = 0x3f800000;
        uVar9 = _UNK_012b5bac;
        goto LAB_02cde684;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

