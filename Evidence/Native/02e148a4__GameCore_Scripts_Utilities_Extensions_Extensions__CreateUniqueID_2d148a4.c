/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CreateUniqueID
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__CreateUniqueID (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CreateUniqueID
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__CreateUniqueID (const
   MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__CreateUniqueID_2d148a4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar3 = PTR_DAT_060750e8;
  puVar1 = PTR_DAT_06072e90;
  if ((bRam000000000646fb74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060750e8);
                    /* try { // try from 02e14918 to 02f149bf has its CatchHandler @ 02e14714 */
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06089d88);
    FUN_028c25b8(PTR_DAT_06089d90);
    FUN_028c25b8(PTR_DAT_060727b0);
    bRam000000000646fb74 = 1;
  }
  puVar2 = PTR_DAT_06070ff8;
  uStack_50 = 0;
  uStack_48 = 0;
  plVar4 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Random___ctor_4ec3890(plVar4,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606da70;
  System_DateTime___ctor_4e90fe4(&uStack_48,0x7b2,1,1,8,0,0,1,0);
  uVar5 = System_DateTime__get_UtcNow_4e937d0(0);
  uStack_50 = System_DateTime__op_Subtraction_4e951cc(uVar5,uStack_48,0);
                    /* try { // try from 02e149c0 to 02f149c7 has its CatchHandler @ 02e14a00 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
                    /* try { // try from 02e149d8 to 02f149e3 has its CatchHandler @ 02e149fc */
  uVar5 = System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_50,0);
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar1,6);
  puVar1 = PTR_DAT_06089d90;
  if (plVar6 == (long *)0x0) {
LAB_02e14c74:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02e149f8 to 02f149fb has its CatchHandler @ 02e14a10 */
                    /* catch() { ... } // from try @ 02e149d8 with catch @ 02e149fc
                       try { // try from 02e149fc to 02f14a33 has its CatchHandler @ 02e14714 */
                    /* catch() { ... } // from try @ 02e149c0 with catch @ 02e14a00 */
                    /* catch() { ... } // from try @ 02e1478c with catch @ 02e14a04 */
                    /* catch() { ... } // from try @ 02e14794 with catch @ 02e14a08 */
  if (*(long *)PTR_DAT_06089d90 == 0) {
    lVar7 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 02e1476c with catch @ 02e14a0c */
                    /* catch() { ... } // from try @ 02e149f8 with catch @ 02e14a10 */
                    /* catch() { ... } // from try @ 02e14890 with catch @ 02e14a14 */
    lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_06089d90,*(undefined8 *)(*plVar6 + 0x40));
    if (lVar7 == 0) goto LAB_02e14c68;
                    /* catch() { ... } // from try @ 02e147b4 with catch @ 02e14a1c */
    lVar7 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06089d88;
  puVar3 = PTR_DAT_060711c8;
  puVar1 = PTR_DAT_0606e950;
  if ((int)plVar6[3] != 0) {
                    /* try { // try from 02e14a34 to 02f14a4b has its CatchHandler @ 02e14ae0 */
    plVar6[4] = lVar7;
    thunk_FUN_028d9024();
                    /* try { // try from 02e14a54 to 02f14a57 has its CatchHandler @ 02e14adc */
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02e14a64 to 02f14a6b has its CatchHandler @ 02e14ad4 */
    uStack_54 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetUniqueIDPart_2d14c78(uVar5);
                    /* try { // try from 02e14a70 to 02f14aa7 has its CatchHandler @ 02e14af4 */
    uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
    lVar7 = System_String__Format_4d2f89c(*(undefined8 *)puVar2,uVar5,0);
                    /* try { // try from 02e14aa8 to 02f14abb has its CatchHandler @ 02e14714 */
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
LAB_02e14c68:
      uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar5,0);
    }
    puVar3 = PTR_DAT_060727b0;
    if (1 < *(uint *)(plVar6 + 3)) {
                    /* try { // try from 02e14abc to 02f14acb has its CatchHandler @ 02e14ae0 */
      plVar6[5] = lVar7;
                    /* try { // try from 02e14ad0 to 02f14ad3 has its CatchHandler @ 02e14ad8 */
      thunk_FUN_028d9024(plVar6 + 5,lVar7);
                    /* catch() { ... } // from try @ 02e14a64 with catch @ 02e14ad4 */
                    /* catch() { ... } // from try @ 02e14ad0 with catch @ 02e14ad8 */
      if (*(long *)puVar3 == 0) {
                    /* catch() { ... } // from try @ 02e14a70 with catch @ 02e14af4 */
        lVar7 = 0;
      }
      else {
                    /* catch() { ... } // from try @ 02e14a54 with catch @ 02e14adc */
                    /* catch() { ... } // from try @ 02e14a34 with catch @ 02e14ae0
                       catch() { ... } // from try @ 02e14abc with catch @ 02e14ae0 */
        lVar7 = thunk_FUN_0287a254(*(long *)puVar3,*(undefined8 *)(*plVar6 + 0x40));
                    /* try { // try from 02e14ae8 to 02f14aeb has its CatchHandler @ 02e14c14 */
        if (lVar7 == 0) goto LAB_02e14c68;
                    /* try { // try from 02e14aec to 02f14b0f has its CatchHandler @ 02e14714 */
        lVar7 = *(long *)puVar3;
      }
      if (2 < *(uint *)(plVar6 + 3)) {
        plVar6[6] = lVar7;
        thunk_FUN_028d9024();
                    /* try { // try from 02e14b10 to 02f14b27 has its CatchHandler @ 02e14c04 */
        dVar9 = (double)UnityEngine_Time__get_realtimeSinceStartupAsDouble_58715b0(0);
        uStack_58 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetUniqueIDPart_2d14c78
                              (dVar9 * _UNK_0127df58);
                    /* try { // try from 02e14b28 to 02f14bf3 has its CatchHandler @ 02e14714 */
        uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_58);
        lVar7 = System_String__Format_4d2f89c(*(undefined8 *)puVar2,uVar5,0);
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02e14c68;
        if (3 < *(uint *)(plVar6 + 3)) {
          plVar6[7] = lVar7;
          thunk_FUN_028d9024(plVar6 + 7,lVar7);
          if (*(long *)puVar3 == 0) {
            lVar7 = 0;
          }
          else {
            lVar7 = thunk_FUN_0287a254(*(long *)puVar3,*(undefined8 *)(*plVar6 + 0x40));
            if (lVar7 == 0) goto LAB_02e14c68;
            lVar7 = *(long *)puVar3;
          }
          if (4 < *(uint *)(plVar6 + 3)) {
            plVar6[8] = lVar7;
            thunk_FUN_028d9024();
            if (plVar4 == (long *)0x0) goto LAB_02e14c74;
            uStack_5c = (**(code **)(*plVar4 + 0x1a8))
                                  (plVar4,1000000000,*(undefined8 *)(*plVar4 + 0x1b0));
            uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_5c);
                    /* try { // try from 02e14bf4 to 02f14c03 has its CatchHandler @ 02e14c04 */
                    /* catch() { ... } // from try @ 02e14b10 with catch @ 02e14c04
                       catch() { ... } // from try @ 02e14bf4 with catch @ 02e14c04 */
            lVar7 = System_String__Format_4d2f89c(*(undefined8 *)puVar2,uVar5,0);
                    /* try { // try from 02e14c08 to 02f14c0b has its CatchHandler @ 02e14c14 */
                    /* try { // try from 02e14c0c to 02f14c17 has its CatchHandler @ 02e14714 */
                    /* catch() { ... } // from try @ 02e14ae8 with catch @ 02e14c14
                       catch() { ... } // from try @ 02e14c08 with catch @ 02e14c14 */
            if ((lVar7 != 0) &&
               (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
            goto LAB_02e14c68;
            if (5 < *(uint *)(plVar6 + 3)) {
              plVar6[9] = lVar7;
              thunk_FUN_028d9024(plVar6 + 9,lVar7);
              _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar6);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

