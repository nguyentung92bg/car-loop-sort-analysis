/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$RegisterOnApplicationPauseAction
void _GameCore_Scripts_Controllers_TimeController__RegisterOnApplicationPauseAction (_GameCore_Scripts_Controllers_TimeController_o* __this, System_Action_bool__o* action, int32_t priority, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$RegisterOnApplicationPauseAction
   void _GameCore_Scripts_Controllers_TimeController__RegisterOnApplicationPauseAction
   (_GameCore_Scripts_Controllers_TimeController_o* __this, System_Action_bool__o* action, int32_t
   priority, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_TimeController__RegisterOnApplicationPauseAction_2952e9c
               (long param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
                    /* try { // try from 02a52ea0 to 02b52ea7 has its CatchHandler @ 02a5333c */
                    /* try { // try from 02a52ebc to 02b52edf has its CatchHandler @ 02a53370 */
  if ((bRam000000000646db8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075170);
    FUN_028c25b8(PTR_DAT_06075178);
    FUN_028c25b8(PTR_DAT_06075180);
                    /* try { // try from 02a52eec to 02b52f13 has its CatchHandler @ 02a53374 */
    FUN_028c25b8(PTR_DAT_06075188);
    FUN_028c25b8(PTR_DAT_06075190);
    FUN_028c25b8(PTR_DAT_06075198);
    FUN_028c25b8(PTR_DAT_060751a0);
                    /* try { // try from 02a52f20 to 02b52f63 has its CatchHandler @ 02a53384 */
    FUN_028c25b8(PTR_DAT_060751a8);
    bRam000000000646db8c = 1;
  }
  puVar3 = PTR_DAT_06075178;
  puVar2 = PTR_DAT_06075170;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (*(long *)(param_1 + 0x38) != 0) {
    System_Collections_Generic_List_ValueTuple_object__int____GetEnumerator_350d8b8
              (&uStack_60,*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_06075190);
    iVar9 = 0;
                    /* try { // try from 02a52f68 to 02b52f6f has its CatchHandler @ 02a532e4 */
                    /* try { // try from 02a52f80 to 02b52f87 has its CatchHandler @ 02a5334c */
    while ((uVar4 = System_Collections_Generic_List_Enumerator_ValueTuple_object__int____MoveNext_4830754
                              (&uStack_60,*(undefined8 *)puVar3), (uVar4 & 1) != 0 &&
           (param_3 <= (int)uStack_48))) {
      iVar9 = iVar9 + 1;
    }
    System_Collections_Generic_List_Enumerator_ValueTuple_object__int____Dispose_4830750
              (&uStack_60,*(undefined8 *)puVar2);
                    /* try { // try from 02a52f98 to 02b52f9b has its CatchHandler @ 02a53350 */
    lVar8 = *(long *)(param_1 + 0x38);
    if (lVar8 != 0) {
                    /* try { // try from 02a52fa4 to 02b52fab has its CatchHandler @ 02a53308 */
      if (iVar9 < *(int *)(lVar8 + 0x18)) {
                    /* try { // try from 02a52fb4 to 02b52fbb has its CatchHandler @ 02a5330c */
                    /* try { // try from 02a52fc0 to 02b52fc7 has its CatchHandler @ 02a53310 */
        uStack_70 = 0;
        uStack_68 = 0;
        System_ValueTuple_object__int____ctor_3e0b4b8
                  (&uStack_70,param_2,param_3,*(undefined8 *)PTR_DAT_060751a8);
                    /* try { // try from 02a52fd4 to 02b52fdb has its CatchHandler @ 02a53314 */
                    /* try { // try from 02a52fe0 to 02b52fe7 has its CatchHandler @ 02a53318 */
        System_Collections_Generic_List_ValueTuple_object__int____Insert_350db58
                  (lVar8,iVar9,uStack_70,uStack_68,*(undefined8 *)PTR_DAT_06075198);
      }
      else {
                    /* try { // try from 02a52ff4 to 02b52ffb has its CatchHandler @ 02a532f8 */
                    /* try { // try from 02a53004 to 02b5300b has its CatchHandler @ 02a53300 */
        uStack_70 = 0;
        uStack_68 = 0;
        System_ValueTuple_object__int____ctor_3e0b4b8
                  (&uStack_70,param_2,param_3,*(undefined8 *)PTR_DAT_060751a8);
        lVar6 = *(long *)(lVar8 + 0x10);
                    /* try { // try from 02a53020 to 02b53043 has its CatchHandler @ 02a53364 */
        lVar7 = *(long *)PTR_DAT_06075188;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar6 == 0) goto LAB_02a5308c;
        uVar1 = *(uint *)(lVar8 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          lVar6 = lVar6 + (long)(int)uVar1 * 0x10;
          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
          puVar5 = (undefined8 *)(lVar6 + 0x20);
          *puVar5 = uStack_70;
                    /* try { // try from 02a53050 to 02b53077 has its CatchHandler @ 02a53368 */
          *(undefined8 *)(lVar6 + 0x28) = uStack_68;
          thunk_FUN_028d9024(puVar5,0);
        }
        else {
          System_Collections_Generic_List_ValueTuple_object__int____AddWithResize_350ccbc
                    (lVar8,uStack_70,uStack_68,
                     *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
      }
                    /* try { // try from 02a53084 to 02b53087 has its CatchHandler @ 02a532f0 */
                    /* try { // try from 02a53088 to 02b53093 has its CatchHandler @ 02a532f4 */
      return;
    }
  }
LAB_02a5308c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

