/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetAndroidApiLevel
int32_t _GameCore_Scripts_Utilities_Extensions_Extensions__GetAndroidApiLevel (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0a004) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetAndroidApiLevel
   int32_t _GameCore_Scripts_Utilities_Extensions_Extensions__GetAndroidApiLevel (const MethodInfo*
   method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetAndroidApiLevel_2d09e20(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_060711c8;
                    /* try { // try from 02e09e30 to 02f09ecb has its CatchHandler @ 02e09d08 */
  if ((bRam000000000646fb23 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9c0);
    FUN_028c25b8(PTR_DAT_060899d0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_060899d8);
    FUN_028c25b8(PTR_DAT_060899e0);
    bRam000000000646fb23 = 1;
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
                    /* try { // try from 02e09ecc to 02f09edb has its CatchHandler @ 02e09ee0 */
  if (*(char *)(*(long *)(lVar4 + 0xb8) + 0x14) == '\0') {
                    /* try { // try from 02e09edc to 02f09ee3 has its CatchHandler @ 02e09d08 */
                    /* catch() { ... } // from try @ 02e09e18 with catch @ 02e09ee0
                       catch() { ... } // from try @ 02e09ecc with catch @ 02e09ee0 */
    plVar5 = (long *)thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606d9c0);
                    /* try { // try from 02e09ee4 to 02f09ee7 has its CatchHandler @ 02e09ef0 */
                    /* try { // try from 02e09ee8 to 02f09ef3 has its CatchHandler @ 02e09d08 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02e09ee4 with catch @ 02e09ef0
                        */
    UnityEngine_AndroidJavaClass___ctor_581df30(plVar5,*(undefined8 *)PTR_DAT_060899e0,0);
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = UnityEngine_AndroidJavaObject__GetStatic_int__2f38a90
                      (plVar5,*(undefined8 *)PTR_DAT_060899d8,*(undefined8 *)PTR_DAT_060899d0);
    uStack_28 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_28,uVar3,*(undefined8 *)PTR_DAT_0606d978);
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x14) = uStack_28;
    lVar4 = *plVar5;
    uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar6 = (undefined8 *)(lVar4 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02e09fb4;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0606da20,0);
LAB_02e09fb4:
    (*(code *)*puVar6)(plVar5,puVar6[1]);
    lVar4 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_0606e3c0;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  System_Nullable_int___get_Value_37d56b4(*(long *)(lVar4 + 0xb8) + 0x14,*(undefined8 *)puVar1);
  return;
}

