/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$Start
void _GameCore_Scripts_EventTracking_UserDataController__Start (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$Start
   void _GameCore_Scripts_EventTracking_UserDataController__Start
   (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_UserDataController__Start_2952958(undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar4 = PTR_DAT_06075128;
  puVar3 = PTR_DAT_06072e88;
  puVar2 = PTR_DAT_06072a28;
  if ((bRam000000000646dacf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a28);
                    /* try { // try from 02a529a0 to 02b529a3 has its CatchHandler @ 02a52ac4 */
    FUN_028c25b8(PTR_DAT_06072e88);
                    /* try { // try from 02a529a4 to 02b529a7 has its CatchHandler @ 02a52ab8 */
                    /* try { // try from 02a529a8 to 02b529af has its CatchHandler @ 02a52ae4 */
    FUN_028c25b8(PTR_DAT_06075128);
                    /* try { // try from 02a529b0 to 02b529b3 has its CatchHandler @ 02a52adc */
                    /* try { // try from 02a529b4 to 02b529b7 has its CatchHandler @ 02a52a98 */
    bRam000000000646dacf = 1;
  }
                    /* try { // try from 02a529b8 to 02b529bb has its CatchHandler @ 02a52a94 */
                    /* try { // try from 02a529bc to 02b529bf has its CatchHandler @ 02a52adc */
  _GameCore_Scripts_EventTracking_UserDataController__LoadSessionScore_2952a18(param_1);
                    /* try { // try from 02a529c0 to 02b529c7 has its CatchHandler @ 02a52ad8 */
  _GameCore_Scripts_EventTracking_UserDataController__UpdateSessionDays_2952ab8();
                    /* try { // try from 02a529c8 to 02b529cb has its CatchHandler @ 02a52ad0 */
  _GameCore_Scripts_EventTracking_UserDataController__LoadSessionData_2952cf8(param_1);
                    /* try { // try from 02a529cc to 02b529cf has its CatchHandler @ 02a52a7c */
                    /* try { // try from 02a529d0 to 02b529d3 has its CatchHandler @ 02a52a78 */
                    /* try { // try from 02a529d4 to 02b529d7 has its CatchHandler @ 02a52ad0 */
                    /* try { // try from 02a529d8 to 02b529e3 has its CatchHandler @ 02a52adc */
  lVar10 = **(long **)(*(long *)puVar3 + 0xb8);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02a529e4 to 02b529ef has its CatchHandler @ 02a52ae4 */
                    /* try { // try from 02a529f0 to 02b529fb has its CatchHandler @ 02a52ad0 */
  System_Action_bool____ctor_36874f8(uVar5,param_1,*(undefined8 *)puVar4,0);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646db8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075170);
    FUN_028c25b8(PTR_DAT_06075178);
    FUN_028c25b8(PTR_DAT_06075180);
    FUN_028c25b8(PTR_DAT_06075188);
    FUN_028c25b8(PTR_DAT_06075190);
    FUN_028c25b8(PTR_DAT_06075198);
    FUN_028c25b8(PTR_DAT_060751a0);
    FUN_028c25b8(PTR_DAT_060751a8);
    bRam000000000646db8c = 1;
  }
  puVar3 = PTR_DAT_06075178;
  puVar2 = PTR_DAT_06075170;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (*(long *)(lVar10 + 0x38) != 0) {
    System_Collections_Generic_List_ValueTuple_object__int____GetEnumerator_350d8b8
              (&uStack_60,*(long *)(lVar10 + 0x38),*(undefined8 *)PTR_DAT_06075190);
    iVar11 = 0;
    while ((uVar6 = System_Collections_Generic_List_Enumerator_ValueTuple_object__int____MoveNext_4830754
                              (&uStack_60,*(undefined8 *)puVar3), (uVar6 & 1) != 0 &&
           (-1 < (int)uStack_48))) {
      iVar11 = iVar11 + 1;
    }
    System_Collections_Generic_List_Enumerator_ValueTuple_object__int____Dispose_4830750
              (&uStack_60,*(undefined8 *)puVar2);
    lVar10 = *(long *)(lVar10 + 0x38);
    if (lVar10 != 0) {
      if (iVar11 < *(int *)(lVar10 + 0x18)) {
        uStack_70 = 0;
        uStack_68 = 0;
        System_ValueTuple_object__int____ctor_3e0b4b8
                  (&uStack_70,uVar5,0,*(undefined8 *)PTR_DAT_060751a8);
        System_Collections_Generic_List_ValueTuple_object__int____Insert_350db58
                  (lVar10,iVar11,uStack_70,uStack_68,*(undefined8 *)PTR_DAT_06075198);
      }
      else {
        uStack_70 = 0;
        uStack_68 = 0;
        System_ValueTuple_object__int____ctor_3e0b4b8
                  (&uStack_70,uVar5,0,*(undefined8 *)PTR_DAT_060751a8);
        lVar8 = *(long *)(lVar10 + 0x10);
        lVar9 = *(long *)PTR_DAT_06075188;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar8 == 0) goto LAB_02a5308c;
        uVar1 = *(uint *)(lVar10 + 0x18);
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
          lVar8 = lVar8 + (long)(int)uVar1 * 0x10;
          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
          puVar7 = (undefined8 *)(lVar8 + 0x20);
          *puVar7 = uStack_70;
          *(undefined8 *)(lVar8 + 0x28) = uStack_68;
          thunk_FUN_028d9024(puVar7,0);
        }
        else {
          System_Collections_Generic_List_ValueTuple_object__int____AddWithResize_350ccbc
                    (lVar10,uStack_70,uStack_68,
                     *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
      }
      return;
    }
  }
LAB_02a5308c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

