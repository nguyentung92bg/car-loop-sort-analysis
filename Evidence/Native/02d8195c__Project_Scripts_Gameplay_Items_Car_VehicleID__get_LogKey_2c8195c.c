/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.VehicleID$$get_LogKey
System_String_o* _Project_Scripts_Gameplay_Items_Car_VehicleID__get_LogKey (_Project_Scripts_Gameplay_Items_Car_VehicleID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.VehicleID$$get_LogKey
   System_String_o* _Project_Scripts_Gameplay_Items_Car_VehicleID__get_LogKey
   (_Project_Scripts_Gameplay_Items_Car_VehicleID_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Car_VehicleID__get_LogKey_2c8195c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_0607fd40;
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646f6c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071758);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02d819a4 to 02e819ab has its CatchHandler @ 02d81ea4 */
    FUN_028c25b8(PTR_DAT_0607fd40);
                    /* try { // try from 02d819b4 to 02e819bf has its CatchHandler @ 02d81ea0 */
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06086d20);
                    /* try { // try from 02d819d0 to 02e819df has its CatchHandler @ 02d81e98 */
    FUN_028c25b8(PTR_DAT_060727b0);
    bRam000000000646f6c1 = 1;
  }
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar1,5);
  uStack_24 = *(undefined4 *)(param_1 + 0x10);
                    /* try { // try from 02d819f4 to 02e819f7 has its CatchHandler @ 02d81e70 */
                    /* try { // try from 02d819fc to 02e81a07 has its CatchHandler @ 02d81e94 */
  lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_24);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02d81a1c to 02e81acf has its CatchHandler @ 02d81ec8 */
  if ((lVar4 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02d81b9c:
    uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,0);
  }
  puVar1 = PTR_DAT_060727b0;
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar4;
    thunk_FUN_028d9024(plVar3 + 4,lVar4);
    if (*(long *)puVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(*(long *)puVar1,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar4 == 0) goto LAB_02d81b9c;
      lVar4 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_06071758;
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar4;
      thunk_FUN_028d9024();
      uStack_28 = *(undefined4 *)(param_1 + 0x14);
      lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_28);
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
      goto LAB_02d81b9c;
      if (2 < *(uint *)(plVar3 + 3)) {
        plVar3[6] = lVar4;
        thunk_FUN_028d9024(plVar3 + 6,lVar4);
        if (*(long *)puVar1 == 0) {
          lVar4 = 0;
        }
        else {
                    /* try { // try from 02d81adc to 02e81b63 has its CatchHandler @ 02d81ed4 */
          lVar4 = thunk_FUN_0287a254(*(long *)puVar1,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar4 == 0) goto LAB_02d81b9c;
          lVar4 = *(long *)puVar1;
        }
        puVar1 = PTR_DAT_06086d20;
        if (3 < *(uint *)(plVar3 + 3)) {
          plVar3[7] = lVar4;
          thunk_FUN_028d9024();
          uStack_34 = *(undefined4 *)(param_1 + 0x18);
          lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
          if ((lVar4 != 0) &&
             (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
          goto LAB_02d81b9c;
          puVar1 = PTR_DAT_060711c8;
          if (4 < *(uint *)(plVar3 + 3)) {
            plVar3[8] = lVar4;
            thunk_FUN_028d9024(plVar3 + 8,lVar4);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02d81b74 to 02e81b77 has its CatchHandler @ 02d81e78 */
              FUN_028c272c();
            }
                    /* try { // try from 02d81b78 to 02e81b93 has its CatchHandler @ 02d81eb8 */
            _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar3,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02d81b98 to 02e81ba3 has its CatchHandler @ 02d81eb4 */
  FUN_028c2854();
}

