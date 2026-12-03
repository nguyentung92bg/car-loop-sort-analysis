/* IL2CPP: _Project.Scripts.Controllers.InputController$$IsPointerOverUI
bool _Project_Scripts_Controllers_InputController__IsPointerOverUI (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Controllers.InputController$$IsPointerOverUI
   bool _Project_Scripts_Controllers_InputController__IsPointerOverUI
   (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method); */

byte _Project_Scripts_Controllers_InputController__IsPointerOverUI_2ca22ac
               (undefined1 param_1 [16],undefined4 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined4 uVar9;
  undefined1 auStack_c8 [72];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  
  puVar2 = PTR_DAT_0606f240;
  if ((bRam000000000646f7fa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f240);
                    /* try { // try from 02da22e0 to 02ea2317 has its CatchHandler @ 02da1fb4 */
    FUN_028c25b8(PTR_DAT_06087a30);
    FUN_028c25b8(PTR_DAT_0606f248);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606f258);
    bRam000000000646f7fa = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02da2318 to 02ea231f has its CatchHandler @ 02da2348 */
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 02da2330 to 02ea233b has its CatchHandler @ 02da2344 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02da2340 to 02ea2343 has its CatchHandler @ 02da2368 */
                    /* catch() { ... } // from try @ 02da2330 with catch @ 02da2344
                       try { // try from 02da2344 to 02ea237f has its CatchHandler @ 02da1fb4 */
  uVar5 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
                    /* catch() { ... } // from try @ 02da2318 with catch @ 02da2348 */
                    /* catch() { ... } // from try @ 02da20c8 with catch @ 02da234c */
                    /* catch() { ... } // from try @ 02da20e4 with catch @ 02da2350 */
                    /* catch() { ... } // from try @ 02da209c with catch @ 02da2354 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02da2104 with catch @ 02da2358 */
                    /* catch() { ... } // from try @ 02da20e8 with catch @ 02da235c */
    FUN_028c272c(*(long *)puVar1);
  }
                    /* catch() { ... } // from try @ 02da2124 with catch @ 02da2360 */
                    /* catch() { ... } // from try @ 02da205c with catch @ 02da2364
                       catch() { ... } // from try @ 02da2200 with catch @ 02da2364 */
                    /* catch() { ... } // from try @ 02da22a8 with catch @ 02da2368
                       catch() { ... } // from try @ 02da2340 with catch @ 02da2368 */
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if (((uVar6 & 1) == 0) || (iVar4 = UnityEngine_Input__get_touchCount_58c271c(0), iVar4 < 1)) {
    bVar3 = 0;
  }
  else {
                    /* try { // try from 02da2380 to 02ea2397 has its CatchHandler @ 02da23e0 */
    UnityEngine_Input__GetTouch_58c21e4(auStack_c8,0,0);
                    /* try { // try from 02da2398 to 02ea23cf has its CatchHandler @ 02da1fb4 */
    func_0x05c86c40(&uStack_80,auStack_c8,0x44);
    iVar4 = UnityEngine_Touch__get_phase_58c1908(&uStack_80,0);
    bVar3 = 0;
    if (iVar4 != 4) {
      UnityEngine_Input__GetTouch_58c21e4(auStack_c8,0,0);
                    /* try { // try from 02da23d0 to 02ea23df has its CatchHandler @ 02da23e0 */
      func_0x05c86c40(&uStack_80,auStack_c8,0x44);
                    /* catch() { ... } // from try @ 02da2380 with catch @ 02da23e0
                       catch() { ... } // from try @ 02da23d0 with catch @ 02da23e0 */
      iVar4 = UnityEngine_Touch__get_phase_58c1908(&uStack_80,0);
                    /* try { // try from 02da23e4 to 02ea23e7 has its CatchHandler @ 02da23f0 */
                    /* try { // try from 02da23e8 to 02ea23f3 has its CatchHandler @ 02da1fb4 */
      if (iVar4 == 3) {
                    /* catch() { ... } // from try @ 02da23e4 with catch @ 02da23f0 */
        plVar8 = (long *)(param_3 + 0x68);
        lVar7 = *plVar8;
        if (lVar7 == 0) {
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f258);
          UnityEngine_EventSystems_PointerEventData___ctor_5adc734(lVar7,uVar5,0);
          *plVar8 = lVar7;
          thunk_FUN_028d9024(plVar8,lVar7);
          lVar7 = *plVar8;
          if (lVar7 == 0) goto LAB_02da2550;
        }
        *(undefined8 *)(lVar7 + 0x104) = *(undefined8 *)(param_3 + 0x60);
        lVar7 = *(long *)(param_3 + 0x70);
        if (lVar7 != 0) {
          iVar4 = *(int *)(lVar7 + 0x18);
          *(undefined4 *)(lVar7 + 0x18) = 0;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (0 < iVar4) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar7 + 0x10),0,iVar4,0);
          }
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar7 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
          if (lVar7 != 0) {
            UnityEngine_EventSystems_EventSystem__RaycastAll_5ade0fc
                      (lVar7,*(undefined8 *)(param_3 + 0x68),*(undefined8 *)(param_3 + 0x70),0);
            if (*(long *)(param_3 + 0x70) != 0) {
              bVar3 = 0 < *(int *)(*(long *)(param_3 + 0x70) + 0x18);
              goto LAB_02da24cc;
            }
          }
        }
      }
      else {
        uVar9 = UnityEngine_Input__get_mousePosition_58c2464(0);
        *(undefined4 *)(param_3 + 0x60) = uVar9;
        *(undefined4 *)(param_3 + 100) = param_2;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar7 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
        UnityEngine_Input__GetTouch_58c21e4(auStack_c8,0,0);
        func_0x05c86c40(&uStack_80,auStack_c8,0x44);
        uVar9 = UnityEngine_Touch__get_fingerId_58c18c0(&uStack_80,0);
        if (lVar7 != 0) {
          bVar3 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject_5ade2f4
                            (lVar7,uVar9,0);
          goto LAB_02da24cc;
        }
      }
LAB_02da2550:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_02da24cc:
  return bVar3 & 1;
}

