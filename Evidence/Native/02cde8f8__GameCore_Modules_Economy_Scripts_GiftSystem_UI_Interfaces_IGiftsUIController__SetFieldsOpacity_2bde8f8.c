/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Interfaces.IGiftsUIController$$SetFieldsOpacity
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__SetFieldsOpacity (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController_o* __this, System_Nullable_float__o maskOpacity, System_Nullable_float__o topFieldOpacity, System_Nullable_float__o bottomFieldOpacity, System_Nullable_float__o rewardsOpacity, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Interfaces.IGiftsUIController$$SetFieldsOpacity
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__SetFieldsOpacity
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController_o* __this,
   System_Nullable_float__o maskOpacity, System_Nullable_float__o topFieldOpacity,
   System_Nullable_float__o bottomFieldOpacity, System_Nullable_float__o rewardsOpacity, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Interfaces_IGiftsUIController__SetFieldsOpacity_2bde8f8
               (long *param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  ulong uStack_38;
  
  uStack_58 = param_5;
  uStack_50 = param_4;
  uStack_48 = param_3;
  uStack_38 = param_2;
  if ((bRam000000000646f0d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06081948);
    FUN_028c25b8(PTR_DAT_06072360);
    FUN_028c25b8(PTR_DAT_06072368);
    bRam000000000646f0d7 = 1;
  }
  puVar3 = PTR_DAT_06081948;
  puVar2 = PTR_DAT_06072368;
  puVar1 = PTR_DAT_060711c8;
  if ((param_2 & 0xff) != 0) {
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06081948) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
          goto LAB_02cde9d8;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06081948,1);
LAB_02cde9d8:
    uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar5,0,0);
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
          goto LAB_02cdea40;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,1);
LAB_02cdea40:
    uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    uVar9 = System_Nullable_float___get_Value_37d9960(&uStack_38,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d08554(uVar9,uVar5,0);
    param_3 = uStack_48 & 0xff;
  }
  if ((param_3 & 0xff) != 0) {
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 8) * 0x10 + 0x138);
          goto LAB_02cdeadc;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,8);
                    /* catch() { ... } // from try @ 02cdeae0 with catch @ 02cdeac8
                       catch() { ... } // from try @ 02cdeb8c with catch @ 02cdeac8
                       catch() { ... } // from try @ 02cdebbc with catch @ 02cdeac8
                       catch() { ... } // from try @ 02cdeca8 with catch @ 02cdeac8 */
LAB_02cdeadc:
                    /* try { // try from 02cdeadc to 02ddeadf has its CatchHandler @ 02cdeb8c */
                    /* try { // try from 02cdeae0 to 02ddeb87 has its CatchHandler @ 02cdeac8 */
    uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar5,0,0);
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 8) * 0x10 + 0x138);
          goto LAB_02cdeb44;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,8);
LAB_02cdeb44:
    uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    uVar9 = System_Nullable_float___get_Value_37d9960(&uStack_48,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d0861c(uVar9,uVar5,0);
  }
                    /* try { // try from 02cdeb88 to 02ddeb8b has its CatchHandler @ 02cdeb8c */
  if ((char)uStack_50 != '\0') {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cdeadc with catch @ 02cdeb8c
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02cdeb88 with catch @ 02cdeb8c
                       try { // try from 02cdeb8c to 02ddeba3 has its CatchHandler @ 02cdeac8 */
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
                    /* try { // try from 02cdeba4 to 02ddebbb has its CatchHandler @ 02cdeca0 */
        if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 9) * 0x10 + 0x138);
          goto LAB_02cdebdc;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
                    /* try { // try from 02cdebbc to 02ddec8f has its CatchHandler @ 02cdeac8 */
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,9);
LAB_02cdebdc:
    uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar5,0,0);
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 9) * 0x10 + 0x138);
          goto LAB_02cdec44;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,9);
LAB_02cdec44:
    uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    uVar9 = System_Nullable_float___get_Value_37d9960(&uStack_50,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d0861c(uVar9,uVar5,0);
  }
  if ((char)uStack_58 != '\0') {
    lVar6 = *param_1;
                    /* try { // try from 02cdec90 to 02ddec9f has its CatchHandler @ 02cdeca0 */
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
                    /* catch() { ... } // from try @ 02cdeba4 with catch @ 02cdeca0
                       catch() { ... } // from try @ 02cdec90 with catch @ 02cdeca0 */
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
                    /* try { // try from 02cdeca4 to 02ddeca7 has its CatchHandler @ 02cdecb0 */
                    /* try { // try from 02cdeca8 to 02ddecb3 has its CatchHandler @ 02cdeac8 */
        if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 10) * 0x10 + 0x138);
          goto LAB_02cdecdc;
        }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02cdeca4 with catch @ 02cdecb0
                        */
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,10);
LAB_02cdecdc:
    uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar5,0,0);
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 10) * 0x10 + 0x138);
          goto LAB_02cded44;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,10);
LAB_02cded44:
    uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    uVar9 = System_Nullable_float___get_Value_37d9960(&uStack_58,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d0861c(uVar9,uVar5,0);
  }
  return;
}

