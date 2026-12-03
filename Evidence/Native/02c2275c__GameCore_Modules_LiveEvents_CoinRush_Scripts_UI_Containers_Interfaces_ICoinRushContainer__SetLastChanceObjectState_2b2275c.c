/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.Interfaces.ICoinRushContainer$$SetLastChanceObjectState
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer__SetLastChanceObjectState (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.Interfaces.ICoinRushContainer$$SetLastChanceObjectState
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer__SetLastChanceObjectState
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer__SetLastChanceObjectState_2b2275c
               (long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uVar9;
  
  puVar1 = PTR_DAT_0607e308;
  if ((bRam000000000646ea79 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e308);
    bRam000000000646ea79 = 1;
  }
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xe) * 0x10 + 0x138);
        goto LAB_02c227e0;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xe);
LAB_02c227e0:
  lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar6 != 0) {
    uVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsLastChanceOfferActive_2b126d0
                      (lVar6,0);
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 7) * 0x10 + 0x138);
          goto LAB_02c2284c;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,7);
LAB_02c2284c:
    lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
    if ((lVar6 != 0) && (lVar6 = UnityEngine_Component__get_gameObject_58657f8(lVar6,0), lVar6 != 0)
       ) {
      UnityEngine_GameObject__SetActive_5868b78(lVar6,uVar2 & 1,0);
      if ((uVar2 & 1) == 0) {
                    /* try { // try from 02c228b8 to 02d228bf has its CatchHandler @ 02c22a68 */
        return;
      }
                    /* try { // try from 02c22878 to 02d2287f has its CatchHandler @ 02c22a6c */
      lVar6 = *param_1;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
                    /* try { // try from 02c22894 to 02d2289f has its CatchHandler @ 02c22a88 */
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 7) * 0x10 + 0x138);
            goto LAB_02c228d4;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,7);
LAB_02c228d4:
                    /* try { // try from 02c228d8 to 02d228e3 has its CatchHandler @ 02c22a7c */
      plVar5 = (long *)(*(code *)*puVar4)(param_1,puVar4[1]);
      lVar6 = *param_1;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xe) * 0x10 + 0x138);
            goto LAB_02c22934;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xe);
LAB_02c22934:
                    /* try { // try from 02c22934 to 02d2293f has its CatchHandler @ 02c22a84 */
      lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
      if (((lVar6 != 0) &&
          (lVar6 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                             (lVar6,0), lVar6 != 0)) && (plVar5 != (long *)0x0)) {
        lVar6 = *(long *)(lVar6 + 0xd8);
                    /* try { // try from 02c2295c to 02d22967 has its CatchHandler @ 02c22a8c */
                    /* try { // try from 02c22968 to 02d22a3b has its CatchHandler @ 02c22668 */
        if ((bRam000000000646daaf & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8,lVar6,0);
          bRam000000000646daaf = 1;
        }
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar9 = *(undefined8 *)(lVar6 + 0x20);
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
        if ((uVar7 & 1) == 0) {
          (**(code **)(*plVar5 + 0x2a8))
                    (*(undefined4 *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 0x14),
                     *(undefined4 *)(lVar6 + 0x18),*(undefined4 *)(lVar6 + 0x1c),plVar5,
                     *(undefined8 *)(*plVar5 + 0x2b0));
          TMPro_TMP_Text__set_enableVertexGradient_577e5dc(plVar5,0,0);
        }
        else {
          (**(code **)(*plVar5 + 0x2a8))
                    (0x3f800000,0x3f800000,0x3f800000,0x3f800000,plVar5,
                     *(undefined8 *)(*plVar5 + 0x2b0));
          TMPro_TMP_Text__set_enableVertexGradient_577e5dc(plVar5,1,0);
          TMPro_TMP_Text__set_colorGradientPreset_577e658(plVar5,*(undefined8 *)(lVar6 + 0x20),0);
        }
        lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                          (plVar5);
        if (lVar3 != 0) {
          _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__SetColor_294e754
                    (*(undefined4 *)(lVar6 + 0x28),*(undefined4 *)(lVar6 + 0x2c),
                     *(undefined4 *)(lVar6 + 0x30),*(undefined4 *)(lVar6 + 0x34));
        }
        lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_OutlineDrawer_294ca98(plVar5)
        ;
        puVar1 = PTR_DAT_06074fb0;
        if (lVar3 != 0) {
          uVar9 = *(undefined8 *)(lVar6 + 0x38);
          if ((bRam000000000646dabc & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06074fb0);
            bRam000000000646dabc = 1;
          }
          *(undefined8 *)(lVar3 + 0x20) = uVar9;
          thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x20),uVar9);
          plVar5 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                     (lVar3,*(undefined8 *)puVar1);
          if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar5 + 0x2d8))(plVar5,*(undefined8 *)(*plVar5 + 0x2e0));
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

