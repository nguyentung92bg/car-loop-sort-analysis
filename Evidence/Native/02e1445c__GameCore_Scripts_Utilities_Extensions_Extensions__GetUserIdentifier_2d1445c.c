/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetUserIdentifier
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__GetUserIdentifier (bool createUniqueIDIfFails, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetUserIdentifier
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__GetUserIdentifier (bool
   createUniqueIDIfFails, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__GetUserIdentifier_2d1445c(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  double dVar10;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060711c8;
                    /* catch() { ... } // from try @ 02e14374 with catch @ 02e14468
                       catch() { ... } // from try @ 02e14458 with catch @ 02e14468 */
                    /* try { // try from 02e1446c to 02f1446f has its CatchHandler @ 02e14478 */
                    /* try { // try from 02e14470 to 02f1447b has its CatchHandler @ 02e13fb4 */
                    /* catch() { ... } // from try @ 02e1434c with catch @ 02e14478
                       catch() { ... } // from try @ 02e1446c with catch @ 02e14478 */
  if ((bRam000000000646fb71 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb71 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetAndroidAdvertiserId_2d1450c();
  uVar5 = System_String__IsNullOrEmpty_4d38190(uVar4,0);
  if ((uVar5 & 1) != 0) {
    uVar4 = UnityEngine_SystemInfo__get_deviceUniqueIdentifier_586fe38(0);
  }
  if ((param_1 & 1) == 0) {
    return uVar4;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__IsUserIdentifierValid_2d147ec(uVar4);
  if ((uVar5 & 1) != 0) {
    return uVar4;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_060750e8;
  puVar1 = PTR_DAT_06072e90;
  if ((bRam000000000646fb74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060750e8);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06089d88);
    FUN_028c25b8(PTR_DAT_06089d90);
    FUN_028c25b8(PTR_DAT_060727b0);
    bRam000000000646fb74 = 1;
  }
  puVar2 = PTR_DAT_06070ff8;
  uStack_50 = 0;
  uStack_48 = 0;
  plVar6 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Random___ctor_4ec3890(plVar6,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606da70;
  System_DateTime___ctor_4e90fe4(&uStack_48,0x7b2,1,1,8,0,0,1,0);
  uVar4 = System_DateTime__get_UtcNow_4e937d0(0);
  uStack_50 = System_DateTime__op_Subtraction_4e951cc(uVar4,uStack_48,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar4 = System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_50,0);
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)puVar1,6);
  puVar1 = PTR_DAT_06089d90;
  if (plVar7 == (long *)0x0) {
LAB_02e14c74:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)PTR_DAT_06089d90 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_06089d90,*(undefined8 *)(*plVar7 + 0x40));
    if (lVar8 == 0) goto LAB_02e14c68;
    lVar8 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06089d88;
  puVar3 = PTR_DAT_060711c8;
  puVar1 = PTR_DAT_0606e950;
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar8;
    thunk_FUN_028d9024();
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uStack_54 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetUniqueIDPart_2d14c78(uVar4);
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
    lVar8 = System_String__Format_4d2f89c(*(undefined8 *)puVar2,uVar4,0);
    if ((lVar8 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
LAB_02e14c68:
      uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar4,0);
    }
    puVar3 = PTR_DAT_060727b0;
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar8;
      thunk_FUN_028d9024(plVar7 + 5,lVar8);
      if (*(long *)puVar3 == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = thunk_FUN_0287a254(*(long *)puVar3,*(undefined8 *)(*plVar7 + 0x40));
        if (lVar8 == 0) goto LAB_02e14c68;
        lVar8 = *(long *)puVar3;
      }
      if (2 < *(uint *)(plVar7 + 3)) {
        plVar7[6] = lVar8;
        thunk_FUN_028d9024();
        dVar10 = (double)UnityEngine_Time__get_realtimeSinceStartupAsDouble_58715b0(0);
        uStack_58 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetUniqueIDPart_2d14c78
                              (dVar10 * _UNK_0127df58);
        uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_58);
        lVar8 = System_String__Format_4d2f89c(*(undefined8 *)puVar2,uVar4,0);
        if ((lVar8 != 0) &&
           (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0))
        goto LAB_02e14c68;
        if (3 < *(uint *)(plVar7 + 3)) {
          plVar7[7] = lVar8;
          thunk_FUN_028d9024(plVar7 + 7,lVar8);
          if (*(long *)puVar3 == 0) {
            lVar8 = 0;
          }
          else {
            lVar8 = thunk_FUN_0287a254(*(long *)puVar3,*(undefined8 *)(*plVar7 + 0x40));
            if (lVar8 == 0) goto LAB_02e14c68;
            lVar8 = *(long *)puVar3;
          }
          if (4 < *(uint *)(plVar7 + 3)) {
            plVar7[8] = lVar8;
            thunk_FUN_028d9024();
            if (plVar6 == (long *)0x0) goto LAB_02e14c74;
            uStack_5c = (**(code **)(*plVar6 + 0x1a8))
                                  (plVar6,1000000000,*(undefined8 *)(*plVar6 + 0x1b0));
            uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_5c);
            lVar8 = System_String__Format_4d2f89c(*(undefined8 *)puVar2,uVar4,0);
            if ((lVar8 != 0) &&
               (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0))
            goto LAB_02e14c68;
            if (5 < *(uint *)(plVar7 + 3)) {
              plVar7[9] = lVar8;
              thunk_FUN_028d9024(plVar7 + 9,lVar8);
              uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                (plVar7);
              return uVar4;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

