/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$SetContent
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__SetContent (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.Interfaces.ISeasonalPassContainer$$SetContent
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__SetContent
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_Interfaces_ISeasonalPassContainer__SetContent_2add550
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar2 = PTR_DAT_0607d0e8;
  if ((bRam000000000646e826 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d0e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e826 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  lVar6 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
                    /* try { // try from 02bdd5c4 to 02cdd5c7 has its CatchHandler @ 02bdd5e8 */
                    /* catch() { ... } // from try @ 02bdd4e8 with catch @ 02bdd5c8
                       try { // try from 02bdd5c8 to 02cdd603 has its CatchHandler @ 02bdd3d8 */
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                    /* catch() { ... } // from try @ 02bdd5c4 with catch @ 02bdd5e8 */
                    /* catch() { ... } // from try @ 02bdd50c with catch @ 02bdd5ec */
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 2) * 0x10 + 0x138);
        goto LAB_02bdd5f8;
      }
                    /* catch() { ... } // from try @ 02bdd4d0 with catch @ 02bdd5cc */
      uVar8 = uVar8 - 1;
                    /* catch() { ... } // from try @ 02bdd4b0 with catch @ 02bdd5d0 */
      piVar9 = piVar9 + 4;
                    /* catch() { ... } // from try @ 02bdd4a4 with catch @ 02bdd5d4 */
    } while (uVar8 != 0);
  }
                    /* catch() { ... } // from try @ 02bdd498 with catch @ 02bdd5d8 */
                    /* catch() { ... } // from try @ 02bdd464 with catch @ 02bdd5dc */
                    /* catch() { ... } // from try @ 02bdd44c with catch @ 02bdd5e0 */
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
                    /* catch() { ... } // from try @ 02bdd440 with catch @ 02bdd5e4 */
LAB_02bdd5f8:
  uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
                    /* try { // try from 02bdd604 to 02cdd61b has its CatchHandler @ 02bdd6f8 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02bdd61c to 02cdd6e7 has its CatchHandler @ 02bdd3d8 */
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar8 & 1) != 0) {
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 2) * 0x10 + 0x138);
          goto LAB_02bdd67c;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02bdd67c:
    lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
    if ((lVar6 == 0) || (*(long *)(lVar6 + 0x100) == 0)) goto LAB_02bdd990;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(*(long *)(lVar6 + 0x100),0);
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                    /* try { // try from 02bdd6e8 to 02cdd6f7 has its CatchHandler @ 02bdd6f8 */
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 2) * 0x10 + 0x138);
          goto LAB_02bdd6ec;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,2);
LAB_02bdd6ec:
    lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
                    /* catch() { ... } // from try @ 02bdd604 with catch @ 02bdd6f8
                       catch() { ... } // from try @ 02bdd6e8 with catch @ 02bdd6f8 */
    if (lVar6 == 0) goto LAB_02bdd990;
                    /* try { // try from 02bdd6fc to 02cdd6ff has its CatchHandler @ 02bdd708 */
                    /* try { // try from 02bdd700 to 02cdd70b has its CatchHandler @ 02bdd3d8 */
    lVar6 = *(long *)(lVar6 + 0x100);
                    /* catch() { ... } // from try @ 02bdd6fc with catch @ 02bdd708 */
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    if (param_1 == (long *)0x0) goto LAB_02bdd990;
    lVar7 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          lVar7 = lVar7 + (long)(*piVar9 + 0x18) * 0x10 + 0x138;
          goto LAB_02bdd768;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    lVar7 = FUN_028afe54(param_1,*(long *)puVar2,0x18);
LAB_02bdd768:
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)(lVar7 + 8),0);
    if (lVar6 == 0) goto LAB_02bdd990;
    UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar5,0);
  }
  lVar6 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 5) * 0x10 + 0x138);
        goto LAB_02bdd7e0;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,5);
LAB_02bdd7e0:
  lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar6 != 0) {
    uVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_LocalizedName_2ab761c
                      (lVar6,0);
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x16) * 0x10 + 0x138);
          goto LAB_02bdd84c;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x16);
LAB_02bdd84c:
    (*(code *)*puVar4)(param_1,uVar5,puVar4[1]);
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x17) * 0x10 + 0x138);
          goto LAB_02bdd8ac;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x17);
LAB_02bdd8ac:
    (*(code *)*puVar4)(param_1,puVar4[1]);
    lVar6 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 5) * 0x10 + 0x138);
          goto LAB_02bdd908;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,5);
LAB_02bdd908:
    lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
    if (lVar6 != 0) {
      uVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                        (lVar6,0);
      lVar6 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
            puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0xc) * 0x10 + 0x138);
            goto LAB_02bdd974;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xc);
LAB_02bdd974:
                    /* WARNING: Could not recover jumptable at 0x02bdd98c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar4)(param_1,uVar3,puVar4[1]);
      return;
    }
  }
LAB_02bdd990:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

