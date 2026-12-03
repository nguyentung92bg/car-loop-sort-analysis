/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$IncreaseCurrentScore
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__IncreaseCurrentScore (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, int32_t deltaScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$IncreaseCurrentScore
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__IncreaseCurrentScore
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, int32_t deltaScore,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__IncreaseCurrentScore_2b249c0
               (long *param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uStack_28;
  
                    /* catch() { ... } // from try @ 02c24920 with catch @ 02c249c0 */
  puVar2 = PTR_DAT_0607e3d8;
                    /* catch() { ... } // from try @ 02c2492c with catch @ 02c249c4 */
                    /* catch() { ... } // from try @ 02c2490c with catch @ 02c249c8 */
                    /* catch() { ... } // from try @ 02c24894 with catch @ 02c249cc */
  if ((bRam000000000646ea99 & 1) == 0) {
                    /* try { // try from 02c249e8 to 02d249eb has its CatchHandler @ 02c25990 */
    FUN_028c25b8(PTR_DAT_0607e428);
    FUN_028c25b8(PTR_DAT_0607e3e8);
                    /* try { // try from 02c24a00 to 02d24a07 has its CatchHandler @ 02c25a2c */
    FUN_028c25b8(PTR_DAT_0607b660);
                    /* try { // try from 02c24a10 to 02d24a1b has its CatchHandler @ 02c25a24 */
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02c24a24 to 02d24a2f has its CatchHandler @ 02c25a20 */
    FUN_028c25b8(PTR_DAT_0607e3d8);
    FUN_028c25b8(PTR_DAT_0607e430);
    bRam000000000646ea99 = 1;
  }
                    /* try { // try from 02c24a4c to 02d24a53 has its CatchHandler @ 02c25a18 */
  lVar4 = _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___get_RaceData_38c533c
                    (param_1,*(undefined8 *)puVar2);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x10) == 1) {
                    /* try { // try from 02c24a78 to 02d24a7f has its CatchHandler @ 02c25b04 */
                    /* WARNING: Could not recover jumptable at 0x02c24a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x508))(param_1,param_2,*(undefined8 *)(*param_1 + 0x510));
      return;
    }
                    /* try { // try from 02c24a98 to 02d24a9f has its CatchHandler @ 02c25ad4 */
    _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___IncreaseCurrentScore_45c4c6c
              (param_1,param_2,*(undefined8 *)PTR_DAT_0607e428);
    lVar4 = _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___get_Tourney_38c540c
                      (param_1,*(undefined8 *)PTR_DAT_0607e430);
    if (lVar4 != 0) {
                    /* try { // try from 02c24ab4 to 02d24abb has its CatchHandler @ 02c24b34 */
      _Project_Scripts_Backend_Models_Tourney__AddScore_2ce5390(lVar4,param_2,0,0);
                    /* try { // try from 02c24ac8 to 02d24ae3 has its CatchHandler @ 02c24b38 */
      lVar4 = *param_1;
      uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06072988) {
            puVar5 = (undefined8 *)(lVar4 + (long)(*piVar7 + 1) * 0x10 + 0x138);
            goto LAB_02c24b1c;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
                    /* try { // try from 02c24b00 to 02d24b07 has its CatchHandler @ 02c25abc */
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072988,1);
LAB_02c24b1c:
                    /* try { // try from 02c24b1c to 02d24b1f has its CatchHandler @ 02c24b30 */
                    /* try { // try from 02c24b24 to 02d24b27 has its CatchHandler @ 02c24b2c */
      uVar3 = (*(code *)*puVar5)(param_1,puVar5[1]);
                    /* try { // try from 02c24b28 to 02d24b53 has its CatchHandler @ 02c24500 */
                    /* catch() { ... } // from try @ 02c24b24 with catch @ 02c24b2c */
                    /* catch() { ... } // from try @ 02c24b1c with catch @ 02c24b30 */
                    /* catch() { ... } // from try @ 02c24ab4 with catch @ 02c24b34 */
                    /* catch() { ... } // from try @ 02c24ac8 with catch @ 02c24b38 */
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_28,uVar3,*(undefined8 *)PTR_DAT_0606d978);
                    /* try { // try from 02c24b54 to 02d24b57 has its CatchHandler @ 02c25984 */
      (**(code **)(*param_1 + 0x528))(param_1,uStack_28,*(undefined8 *)(*param_1 + 0x530));
      lVar4 = *param_1;
      uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    /* try { // try from 02c24b70 to 02d24b77 has its CatchHandler @ 02c25a04 */
      if (uVar6 != 0) {
                    /* try { // try from 02c24b78 to 02d24b7f has its CatchHandler @ 02c25a6c */
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
                    /* try { // try from 02c24b84 to 02d24b8b has its CatchHandler @ 02c25a00 */
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607b660) {
            puVar5 = (undefined8 *)(lVar4 + (long)(*piVar7 + 9) * 0x10 + 0x138);
            goto LAB_02c24bb4;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
                    /* try { // try from 02c24b90 to 02d24b9b has its CatchHandler @ 02c259fc */
        } while (uVar6 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b660,9);
                    /* try { // try from 02c24ba0 to 02d24bc3 has its CatchHandler @ 02c25ab8 */
LAB_02c24bb4:
      (*(code *)*puVar5)(param_1,puVar5[1]);
      lVar4 = param_1[4];
                    /* try { // try from 02c24bc4 to 02d24bcb has its CatchHandler @ 02c25a68 */
      if (lVar4 != 0) {
        iVar1 = *(int *)(lVar4 + 0x60) + 1;
        *(int *)(lVar4 + 0x60) = iVar1;
        *(int *)(lVar4 + 0x68) = *(int *)(lVar4 + 0x68) + 1;
        if (*(int *)(lVar4 + 100) < iVar1) {
          *(int *)(lVar4 + 100) = iVar1;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

