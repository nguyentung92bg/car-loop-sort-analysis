/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.Interfaces.ICoinRushContainer$$SetUI
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer__SetUI (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.Interfaces.ICoinRushContainer$$SetUI
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer__SetUI
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer__SetUI_2b21258
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined4 uStack_44;
  
  puVar3 = PTR_DAT_0607e308;
  if ((bRam000000000646ea74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607e308);
    FUN_028c25b8(PTR_DAT_06077c38);
                    /* try { // try from 02c212ac to 02d212b3 has its CatchHandler @ 02c213f0 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02c212bc to 02d212c3 has its CatchHandler @ 02c213ec */
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06072560);
                    /* try { // try from 02c212d0 to 02d212d7 has its CatchHandler @ 02c213e0 */
    bRam000000000646ea74 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uStack_44 = 0;
                    /* try { // try from 02c212d8 to 02d213af has its CatchHandler @ 02c20db4 */
  lVar8 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 3) * 0x10 + 0x138);
        goto LAB_02c21330;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,3);
LAB_02c21330:
  uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
  lVar8 = *(long *)puVar1;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c(lVar8);
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar10 & 1) != 0) {
    lVar8 = *param_1;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
                    /* try { // try from 02c213b0 to 02d213b3 has its CatchHandler @ 02c213dc */
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 3) * 0x10 + 0x138);
          goto LAB_02c213b4;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,3);
LAB_02c213b4:
                    /* try { // try from 02c213b4 to 02d213b7 has its CatchHandler @ 02c213d0 */
                    /* try { // try from 02c213b8 to 02d213bf has its CatchHandler @ 02c213d4 */
    lVar8 = (*(code *)*puVar4)(param_1,puVar4[1]);
                    /* try { // try from 02c213c0 to 02d213c3 has its CatchHandler @ 02c213c4 */
                    /* catch() { ... } // from try @ 02c213c0 with catch @ 02c213c4
                       try { // try from 02c213c4 to 02d21407 has its CatchHandler @ 02c20db4 */
                    /* catch() { ... } // from try @ 02c21190 with catch @ 02c213c8 */
    if ((lVar8 == 0) || (*(long *)(lVar8 + 0x100) == 0)) goto LAB_02c21b8c;
                    /* catch() { ... } // from try @ 02c210ec with catch @ 02c213cc */
                    /* catch() { ... } // from try @ 02c213b4 with catch @ 02c213d0 */
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(*(long *)(lVar8 + 0x100),0);
                    /* catch() { ... } // from try @ 02c213b8 with catch @ 02c213d4 */
    lVar8 = *param_1;
                    /* catch() { ... } // from try @ 02c2113c with catch @ 02c213d8 */
                    /* catch() { ... } // from try @ 02c213b0 with catch @ 02c213dc */
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* catch() { ... } // from try @ 02c212d0 with catch @ 02c213e0 */
    if (uVar10 != 0) {
                    /* catch() { ... } // from try @ 02c2111c with catch @ 02c213e4 */
                    /* catch() { ... } // from try @ 02c210f0 with catch @ 02c213e8 */
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 02c212bc with catch @ 02c213ec */
                    /* catch() { ... } // from try @ 02c212ac with catch @ 02c213f0 */
        if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 3) * 0x10 + 0x138);
          goto LAB_02c21424;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
                    /* try { // try from 02c21408 to 02d2140b has its CatchHandler @ 02c21430 */
                    /* try { // try from 02c2140c to 02d21437 has its CatchHandler @ 02c20db4 */
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,3);
LAB_02c21424:
    lVar8 = (*(code *)*puVar4)(param_1,puVar4[1]);
                    /* catch() { ... } // from try @ 02c21408 with catch @ 02c21430 */
    if (lVar8 == 0) goto LAB_02c21b8c;
                    /* try { // try from 02c21438 to 02d2144b has its CatchHandler @ 02c214f8 */
    lVar8 = *(long *)(lVar8 + 0x100);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    if (param_1 == (long *)0x0) goto LAB_02c21b8c;
                    /* catch() { ... } // from try @ 02c210b4 with catch @ 02c2144c
                       try { // try from 02c2144c to 02d2146b has its CatchHandler @ 02c20db4 */
    lVar9 = *param_1;
                    /* catch() { ... } // from try @ 02c21058 with catch @ 02c21450 */
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
                    /* try { // try from 02c2146c to 02d2146f has its CatchHandler @ 02c2147c */
        if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
          lVar9 = lVar9 + (long)(*piVar11 + 0x17) * 0x10 + 0x138;
          goto LAB_02c214a0;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
                    /* catch() { ... } // from try @ 02c2146c with catch @ 02c2147c */
      } while (uVar10 != 0);
    }
    lVar9 = FUN_028afe54(param_1,*(long *)puVar3,0x17);
LAB_02c214a0:
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)(lVar9 + 8),0);
    if (lVar8 == 0) goto LAB_02c21b8c;
                    /* try { // try from 02c214bc to 02d214e3 has its CatchHandler @ 02c214f8 */
    UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar8,uVar5,0);
  }
  lVar8 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
                    /* try { // try from 02c214e4 to 02d214ef has its CatchHandler @ 02c20db4 */
      if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 0xe) * 0x10 + 0x138);
        goto LAB_02c21518;
      }
      uVar10 = uVar10 - 1;
                    /* try { // try from 02c214f0 to 02d214f7 has its CatchHandler @ 02c214f8 */
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
                    /* catch() { ... } // from try @ 02c21438 with catch @ 02c214f8
                       catch() { ... } // from try @ 02c214bc with catch @ 02c214f8
                       catch() { ... } // from try @ 02c214f0 with catch @ 02c214f8 */
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0xe);
LAB_02c21518:
  lVar8 = (*(code *)*puVar4)(param_1,puVar4[1]);
  lVar9 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
        goto LAB_02c21578;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,1);
LAB_02c21578:
  lVar9 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar9 != 0) {
    if ((lVar8 == 0) ||
       (lVar6 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                          (lVar8,0), lVar6 == 0)) goto LAB_02c21b8c;
    _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize_294e63c
              (lVar9,*(undefined8 *)(lVar6 + 0x30),0);
  }
  lVar9 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
        goto LAB_02c21600;
      }
                    /* try { // try from 02c215d4 to 02d2187f has its CatchHandler @ 02c215d4
                       catch() { ... } // from try @ 02c215d4 with catch @ 02c215d4
                       catch() { ... } // from try @ 02c21900 with catch @ 02c215d4
                       catch() { ... } // from try @ 02c21940 with catch @ 02c215d4
                       catch() { ... } // from try @ 02c2196c with catch @ 02c215d4
                       catch() { ... } // from try @ 02c2199c with catch @ 02c215d4 */
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,1);
LAB_02c21600:
  puVar2 = PTR_DAT_060711c8;
  lVar9 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar9 != 0) {
    if ((lVar8 == 0) ||
       (lVar6 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                          (lVar8,0), lVar6 == 0)) goto LAB_02c21b8c;
    uVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template__get_Header_2b21b90();
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar9,uVar5,0,0);
  }
  lVar9 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 2) * 0x10 + 0x138);
        goto LAB_02c216b0;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,2);
LAB_02c216b0:
  lVar9 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar9 != 0) {
    if ((lVar8 == 0) ||
       (lVar6 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                          (lVar8,0), lVar6 == 0)) goto LAB_02c21b8c;
    _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize_294e63c
              (lVar9,*(undefined8 *)(lVar6 + 200),0);
  }
  lVar9 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 2) * 0x10 + 0x138);
        goto LAB_02c21738;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,2);
LAB_02c21738:
  lVar9 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar9 != 0) {
    lVar6 = *param_1;
    uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar11 + 0x13) * 0x10 + 0x138);
          goto LAB_02c2179c;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x13);
LAB_02c2179c:
    lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
    if (lVar8 == 0) goto LAB_02c21b8c;
    uStack_44 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetMaxAmountOfObtainableCoins_2b14468
                          (lVar8,0);
    uVar5 = System_Int32__ToString_4eb01e8(&uStack_44,0);
    if (lVar6 == 0) goto LAB_02c21b8c;
    uVar5 = System_String__Replace_4d39a40(lVar6,*(undefined8 *)PTR_DAT_06072560,uVar5,0);
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar9,uVar5,0,0);
  }
  lVar9 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 8) * 0x10 + 0x138);
        goto LAB_02c21868;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,8);
LAB_02c21868:
  plVar7 = (long *)(*(code *)*puVar4)(param_1,puVar4[1]);
                    /* try { // try from 02c21880 to 02d21887 has its CatchHandler @ 02c21950 */
  if (((lVar8 != 0) &&
      (lVar9 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                         (lVar8,0), lVar9 != 0)) && (plVar7 != (long *)0x0)) {
                    /* try { // try from 02c21898 to 02d218a3 has its CatchHandler @ 02c21944 */
    (**(code **)(*plVar7 + 0x2a8))
              (*(undefined4 *)(lVar9 + 0xb0),*(undefined4 *)(lVar9 + 0xb4),
               *(undefined4 *)(lVar9 + 0xb8),*(undefined4 *)(lVar9 + 0xbc),plVar7,
               *(undefined8 *)(*plVar7 + 0x2b0));
    lVar9 = *param_1;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
                    /* try { // try from 02c218f4 to 02d218ff has its CatchHandler @ 02c21940 */
          puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 9) * 0x10 + 0x138);
          goto LAB_02c218fc;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,9);
LAB_02c218fc:
                    /* try { // try from 02c21900 to 02d21933 has its CatchHandler @ 02c215d4 */
    lVar9 = (*(code *)*puVar4)(param_1,puVar4[1]);
    lVar6 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                      (lVar8,0);
    if ((lVar6 != 0) && (lVar9 != 0)) {
      UnityEngine_UI_Image__set_sprite_5953204(lVar9,*(undefined8 *)(lVar6 + 0xc0),0);
      lVar9 = *param_1;
                    /* try { // try from 02c21934 to 02d21937 has its CatchHandler @ 02c21948 */
                    /* try { // try from 02c21938 to 02d2193f has its CatchHandler @ 02c2194c */
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c218f4 with catch @ 02c21940
                       try { // try from 02c21940 to 02d21967 has its CatchHandler @ 02c215d4 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c21898 with catch @ 02c21944
                        */
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c21934 with catch @ 02c21948
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c21938 with catch @ 02c2194c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c21880 with catch @ 02c21950
                        */
          if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
            puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 10) * 0x10 + 0x138);
            goto LAB_02c21980;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
                    /* try { // try from 02c21968 to 02d2196b has its CatchHandler @ 02c2198c */
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,10);
                    /* try { // try from 02c2196c to 02d21993 has its CatchHandler @ 02c215d4 */
LAB_02c21980:
      lVar9 = (*(code *)*puVar4)(param_1,puVar4[1]);
                    /* catch() { ... } // from try @ 02c21968 with catch @ 02c2198c */
      if (lVar9 != 0) {
                    /* try { // try from 02c21994 to 02d2199b has its CatchHandler @ 02c219b0 */
                    /* try { // try from 02c2199c to 02d219a7 has its CatchHandler @ 02c215d4 */
        lVar8 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                          (lVar8,0);
        if (lVar8 == 0) goto LAB_02c21b8c;
                    /* try { // try from 02c219a8 to 02d219af has its CatchHandler @ 02c219b0 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c21994 with catch @ 02c219b0
                       catch(type#2 @ 00000000) { ... } // from try @ 02c219a8 with catch @ 02c219b0
                        */
        _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize_294e63c
                  (lVar9,*(undefined8 *)(lVar8 + 0xd0),0);
      }
                    /* try { // try from 02c219b4 to 02d21aef has its CatchHandler @ 02c219b4
                       catch() { ... } // from try @ 02c219b4 with catch @ 02c219b4
                       catch() { ... } // from try @ 02c21bf8 with catch @ 02c219b4
                       catch() { ... } // from try @ 02c21c40 with catch @ 02c219b4
                       catch() { ... } // from try @ 02c21c88 with catch @ 02c219b4
                       catch() { ... } // from try @ 02c21cb8 with catch @ 02c219b4 */
      lVar8 = *param_1;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
            puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 0xc) * 0x10 + 0x138);
            goto LAB_02c21a04;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0xc);
LAB_02c21a04:
      lVar8 = (*(code *)*puVar4)(param_1,puVar4[1]);
      puVar2 = PTR_DAT_06077c38;
      if (lVar8 != 0) {
        _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_CoinRushAnimationObject__TryToInitializeAnimation_2b170a4
                  (lVar8,0);
        _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer__SetDiscountText_2b21bf0
                  (param_1);
        lVar8 = *param_1;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
              puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 0x1a) * 0x10 + 0x138);
              goto LAB_02c21a7c;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x1a);
LAB_02c21a7c:
        (*(code *)*puVar4)(param_1,puVar4[1]);
        lVar8 = *param_1;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
              puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 1) * 0x10 + 0x138);
              goto LAB_02c21ad8;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,1);
LAB_02c21ad8:
        uVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
        lVar8 = *(long *)puVar1;
                    /* try { // try from 02c21af0 to 02d21af7 has its CatchHandler @ 02c21c6c */
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c(lVar8);
        }
                    /* try { // try from 02c21b04 to 02d21b0f has its CatchHandler @ 02c21c68 */
        uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
        if ((uVar10 & 1) != 0) {
          lVar8 = *param_1;
          uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar10 != 0) {
                    /* try { // try from 02c21b20 to 02d21b33 has its CatchHandler @ 02c21c60 */
            piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
                puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 0xb) * 0x10 + 0x138);
                goto LAB_02c21b5c;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0xb);
LAB_02c21b5c:
          lVar8 = (*(code *)*puVar4)(param_1,puVar4[1]);
          if (lVar8 == 0) goto LAB_02c21b8c;
          _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__CheckBadgeState_29da48c(lVar8,0);
        }
                    /* try { // try from 02c21b74 to 02d21b7f has its CatchHandler @ 02c21c54 */
        return;
      }
    }
  }
LAB_02c21b8c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c21b8c to 02d21b97 has its CatchHandler @ 02c21c50 */
  FUN_028c284c();
}

