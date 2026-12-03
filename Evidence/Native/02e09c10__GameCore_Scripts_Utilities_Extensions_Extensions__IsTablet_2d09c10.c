/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsTablet
bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsTablet (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsTablet
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsTablet (const MethodInfo* method); */

uint _GameCore_Scripts_Utilities_Extensions_Extensions__IsTablet_2d09c10(void)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined2 auStack_18 [2];
  undefined2 auStack_14 [2];
  
  puVar2 = PTR_DAT_060711c8;
                    /* try { // try from 02e09c1c to 02f09c23 has its CatchHandler @ 02e09c6c */
  if ((bRam000000000646fb20 & 1) == 0) {
                    /* try { // try from 02e09c30 to 02f09c3f has its CatchHandler @ 02e09c68 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02e09c40 to 02f09c87 has its CatchHandler @ 02e09b68 */
    FUN_028c25b8(PTR_DAT_0606d980);
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_0606da58);
    bRam000000000646fb20 = 1;
  }
  lVar4 = *(long *)puVar2;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e09c30 with catch @ 02e09c68
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e09c1c with catch @ 02e09c6c
                        */
  if (*(int *)(lVar4 + 0xe0) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e09bec with catch @ 02e09c70
                        */
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_0606d980;
  if (*(char *)(*(long *)(lVar4 + 0xb8) + 0x10) == '\0') {
                    /* try { // try from 02e09c88 to 02f09c9f has its CatchHandler @ 02e09cf4 */
    auStack_14[0] = 0;
    System_Nullable_bool____ctor_37d1534(auStack_14,0,*(undefined8 *)PTR_DAT_0606d980);
                    /* try { // try from 02e09ca0 to 02f09ce3 has its CatchHandler @ 02e09b68 */
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    *(undefined2 *)(*(long *)(lVar4 + 0xb8) + 0x10) = auStack_14[0];
    uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__IsAndroidTablet_2d09b40();
    auStack_18[0] = 0;
    System_Nullable_bool____ctor_37d1534(auStack_18,uVar3 & 1,*(undefined8 *)puVar1);
    lVar4 = *(long *)puVar2;
                    /* try { // try from 02e09ce4 to 02f09cf3 has its CatchHandler @ 02e09cf4 */
    *(undefined2 *)(*(long *)(lVar4 + 0xb8) + 0x10) = auStack_18[0];
  }
  puVar1 = PTR_DAT_0606da58;
                    /* catch() { ... } // from try @ 02e09c88 with catch @ 02e09cf4
                       catch() { ... } // from try @ 02e09ce4 with catch @ 02e09cf4 */
  if (*(int *)(lVar4 + 0xe0) == 0) {
                    /* try { // try from 02e09cf8 to 02f09cfb has its CatchHandler @ 02e09d04 */
    FUN_028c272c();
                    /* try { // try from 02e09cfc to 02f09d07 has its CatchHandler @ 02e09b68 */
    lVar4 = *(long *)puVar2;
  }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02e09cf8 with catch @ 02e09d04
                        */
                    /* try { // try from 02e09d08 to 02f09d6f has its CatchHandler @ 02e09d08
                       catch() { ... } // from try @ 02e09d08 with catch @ 02e09d08
                       catch() { ... } // from try @ 02e09de8 with catch @ 02e09d08
                       catch() { ... } // from try @ 02e09e30 with catch @ 02e09d08
                       catch() { ... } // from try @ 02e09edc with catch @ 02e09d08
                       catch() { ... } // from try @ 02e09ee8 with catch @ 02e09d08 */
  uVar3 = System_Nullable_bool___get_Value_37d1550
                    (*(long *)(lVar4 + 0xb8) + 0x10,*(undefined8 *)puVar1);
  return uVar3 & 1;
}

