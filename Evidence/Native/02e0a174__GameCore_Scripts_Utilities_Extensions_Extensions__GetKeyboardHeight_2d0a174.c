/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetKeyboardHeight
int32_t _GameCore_Scripts_Utilities_Extensions_Extensions__GetKeyboardHeight (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0a5ac) */
/* WARNING: Removing unreachable block (ram,0x02e0a5c4) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetKeyboardHeight
   int32_t _GameCore_Scripts_Utilities_Extensions_Extensions__GetKeyboardHeight (const MethodInfo*
   method); */

int _GameCore_Scripts_Utilities_Extensions_Extensions__GetKeyboardHeight_2d0a174(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  undefined8 uVar15;
  
  puVar3 = PTR_DAT_0606e0c0;
  puVar1 = PTR_DAT_0606d9c0;
  if ((bRam000000000646fb25 & 1) == 0) {
                    /* try { // try from 02e0a1a8 to 02f0a1ab has its CatchHandler @ 02e0a1b8 */
    FUN_028c25b8(PTR_DAT_0606d9c0);
                    /* try { // try from 02e0a1ac to 02f0a1d7 has its CatchHandler @ 02e0a058 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0a150 with catch @ 02e0a1b0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0a15c with catch @ 02e0a1b4
                        */
    FUN_028c25b8(PTR_DAT_0606e1a0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0a1a8 with catch @ 02e0a1b8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0a140 with catch @ 02e0a1bc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e0a128 with catch @ 02e0a1c0
                        */
    FUN_028c25b8(PTR_DAT_0606eaf0);
    FUN_028c25b8(PTR_DAT_0606d9d0);
                    /* try { // try from 02e0a1d8 to 02f0a1db has its CatchHandler @ 02e0a1fc */
    FUN_028c25b8(PTR_DAT_0606e0f8);
                    /* try { // try from 02e0a1dc to 02f0a203 has its CatchHandler @ 02e0a058 */
    FUN_028c25b8(PTR_DAT_0606d9d8);
    FUN_028c25b8(PTR_DAT_0606d9e0);
                    /* catch() { ... } // from try @ 02e0a1d8 with catch @ 02e0a1fc */
    FUN_028c25b8(PTR_DAT_0606da20);
                    /* try { // try from 02e0a204 to 02f0a20b has its CatchHandler @ 02e0a220 */
    FUN_028c25b8(PTR_DAT_0606da70);
                    /* try { // try from 02e0a20c to 02f0a217 has its CatchHandler @ 02e0a058 */
    FUN_028c25b8(PTR_DAT_060899e8);
                    /* try { // try from 02e0a218 to 02f0a21f has its CatchHandler @ 02e0a220 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02e0a204 with catch @ 02e0a220
                       catch(type#2 @ 00000000) { ... } // from try @ 02e0a218 with catch @ 02e0a220
                        */
    FUN_028c25b8(PTR_DAT_060899f0);
    FUN_028c25b8(PTR_DAT_0606e0c0);
    FUN_028c25b8(PTR_DAT_060899f8);
    FUN_028c25b8(PTR_DAT_06089a00);
    FUN_028c25b8(PTR_DAT_06089a08);
    FUN_028c25b8(PTR_DAT_0606e0c8);
    bRam000000000646fb25 = 1;
  }
  puVar2 = PTR_DAT_0606da20;
  plVar6 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar1);
  UnityEngine_AndroidJavaClass___ctor_581df30(plVar6,*(undefined8 *)puVar3,0);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = UnityEngine_AndroidJavaObject__GetStatic_object__2f38ad0
                    (plVar6,*(undefined8 *)PTR_DAT_0606e0c8,*(undefined8 *)PTR_DAT_0606d9d0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = UnityEngine_AndroidJavaObject__Get_object__2f38840
                    (lVar7,*(undefined8 *)PTR_DAT_060899e8,*(undefined8 *)PTR_DAT_0606e0f8);
  puVar1 = PTR_DAT_0606d9e0;
  lVar14 = *(long *)PTR_DAT_0606d9e0;
  lVar11 = *(long *)(lVar14 + 0x38);
  if (lVar11 == 0) {
    FUN_028afdac(lVar14);
    lVar11 = *(long *)(lVar14 + 0x38);
  }
  lVar11 = *(long *)(lVar11 + 0x10);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_028afd50();
  }
  if (*(int *)(lVar11 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar11 = *(long *)(*(long *)(lVar14 + 0x38) + 0x10);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_028afd50();
  }
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = UnityEngine_AndroidJavaObject__Call_object__2f36a30
                    (lVar7,*(undefined8 *)PTR_DAT_06089a00,**(undefined8 **)(lVar11 + 0xb8),
                     *(undefined8 *)PTR_DAT_0606e1a0);
  if (lVar7 == 0) {
    iVar4 = 0;
  }
  else {
    lVar14 = *(long *)puVar1;
    lVar11 = *(long *)(lVar14 + 0x38);
    if (lVar11 == 0) {
      FUN_028afdac(lVar14);
      lVar11 = *(long *)(lVar14 + 0x38);
    }
    lVar11 = *(long *)(lVar11 + 0x10);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_028afd50();
    }
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar11 = *(long *)(*(long *)(lVar14 + 0x38) + 0x10);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_028afd50();
    }
    uVar15 = **(undefined8 **)(lVar11 + 0xb8);
    plVar8 = (long *)thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606d9d8);
    UnityEngine_AndroidJavaObject___ctor_5820d30(plVar8,*(undefined8 *)PTR_DAT_06089a08,uVar15,0);
    plVar9 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,1);
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((plVar8 != (long *)0x0) &&
       (lVar11 = thunk_FUN_0287a254(plVar8,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
      uVar15 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar15,0);
    }
    if ((int)plVar9[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar9[4] = (long)plVar8;
    thunk_FUN_028d9024(plVar9 + 4,plVar8);
    UnityEngine_AndroidJavaObject__Call_5820fe4(lVar7,*(undefined8 *)PTR_DAT_060899f0,plVar9,0);
    iVar4 = UnityEngine_Screen__get_height_583d7fc(0);
    lVar11 = *(long *)puVar1;
    lVar7 = *(long *)(lVar11 + 0x38);
    if (lVar7 == 0) {
      FUN_028afdac(lVar11);
      lVar7 = *(long *)(lVar11 + 0x38);
    }
    lVar7 = *(long *)(lVar7 + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_028afd50();
    }
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_028afd50();
    }
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar5 = UnityEngine_AndroidJavaObject__Call_int__2f36990
                      (plVar8,*(undefined8 *)PTR_DAT_060899f8,**(undefined8 **)(lVar7 + 0xb8),
                       *(undefined8 *)PTR_DAT_0606eaf0);
    iVar4 = (iVar4 - iVar5) + 0xaf;
    lVar11 = *plVar8;
    lVar7 = *(long *)puVar2;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == lVar7) {
          puVar10 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02e0a51c;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar8,lVar7,0);
LAB_02e0a51c:
    (*(code *)*puVar10)(plVar8,puVar10[1]);
    if (plVar6 == (long *)0x0) {
      return iVar4;
    }
  }
  lVar11 = *plVar6;
  lVar7 = *(long *)puVar2;
  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == lVar7) {
        puVar10 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_02e0a580;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(plVar6,lVar7,0);
LAB_02e0a580:
  (*(code *)*puVar10)(plVar6,puVar10[1]);
  return iVar4;
}

