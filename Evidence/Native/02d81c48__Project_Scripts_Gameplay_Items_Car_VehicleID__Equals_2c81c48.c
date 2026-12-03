/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.VehicleID$$Equals
bool _Project_Scripts_Gameplay_Items_Car_VehicleID__Equals (_Project_Scripts_Gameplay_Items_Car_VehicleID_o* __this, Il2CppObject* otherId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.VehicleID$$Equals
   bool _Project_Scripts_Gameplay_Items_Car_VehicleID__Equals
   (_Project_Scripts_Gameplay_Items_Car_VehicleID_o* __this, Il2CppObject* otherId, const
   MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Car_VehicleID__Equals_2c81c48(long param_1,long *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  undefined *puVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_24;
  
  if ((bRam000000000646f6c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072288);
                    /* try { // try from 02d81c78 to 02e81cff has its CatchHandler @ 02d81ed4 */
    FUN_028c25b8(PTR_DAT_06071768);
    FUN_028c25b8(PTR_DAT_06071758);
    FUN_028c25b8(PTR_DAT_06086d20);
    FUN_028c25b8(PTR_DAT_060716f8);
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646f6c3 = 1;
  }
  puVar4 = PTR_DAT_06071758;
  if (param_2 != (long *)0x0) {
    lVar8 = *param_2;
    bVar2 = *(byte *)(lVar8 + 0x130);
    bVar3 = *(byte *)(*(long *)PTR_DAT_060716f8 + 0x130);
    if ((bVar2 < bVar3) ||
       (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_060716f8)) {
      bVar3 = *(byte *)(*(long *)PTR_DAT_06072288 + 0x130);
                    /* try { // try from 02d81d04 to 02e81d0f has its CatchHandler @ 02d81ed0 */
                    /* try { // try from 02d81d14 to 02e81d1b has its CatchHandler @ 02d81ebc */
      if ((bVar2 < bVar3) ||
         (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06072288)) {
        bVar3 = *(byte *)(*(long *)PTR_DAT_06071768 + 0x130);
                    /* try { // try from 02d81d34 to 02e81d37 has its CatchHandler @ 02d81e64 */
                    /* try { // try from 02d81d3c to 02e81d43 has its CatchHandler @ 02d81e90 */
                    /* try { // try from 02d81d48 to 02e81d4f has its CatchHandler @ 02d81e74 */
        if ((bVar2 < bVar3) ||
           (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06071768))
        {
                    /* try { // try from 02d81d50 to 02e81d8f has its CatchHandler @ 02d816ac */
          bVar3 = *(byte *)(*(long *)PTR_DAT_06071700 + 0x130);
          if ((bVar3 <= bVar2) &&
             (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar3 * 8 + -8) == *(long *)PTR_DAT_06071700
             )) {
            if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar1 = *(undefined4 *)(param_1 + 0x14);
            uStack_24 = *(undefined4 *)((long)param_2 + 0x14);
                    /* try { // try from 02d81d90 to 02e81d97 has its CatchHandler @ 02d81e6c */
            uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06071758,&uStack_24);
            uStack_48 = *(undefined8 *)puVar4;
                    /* try { // try from 02d81da8 to 02e81db3 has its CatchHandler @ 02d81e68 */
            uStack_40 = 0xffffffffffffffff;
            uStack_38 = uVar1;
            uVar7 = System_Enum__Equals_4ee940c(&uStack_48,uVar6,0);
            puVar4 = PTR_DAT_06086d20;
            if ((uVar7 & 1) != 0) {
              uStack_24 = (undefined4)param_2[3];
                    /* try { // try from 02d81dcc to 02e81dd3 has its CatchHandler @ 02d81e60 */
              uVar1 = *(undefined4 *)(param_1 + 0x18);
              uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06086d20,&uStack_24);
                    /* try { // try from 02d81de4 to 02e81def has its CatchHandler @ 02d81e5c */
              uStack_48 = *(undefined8 *)puVar4;
              uStack_40 = 0xffffffffffffffff;
              uStack_38 = uVar1;
              uVar5 = System_Enum__Equals_4ee940c(&uStack_48,uVar6,0);
              goto LAB_02d81e08;
            }
          }
        }
      }
    }
  }
                    /* try { // try from 02d81e04 to 02e81e0b has its CatchHandler @ 02d81e54 */
  uVar5 = 0;
LAB_02d81e08:
                    /* try { // try from 02d81e1c to 02e81e27 has its CatchHandler @ 02d81e50 */
  return uVar5 & 1;
}

