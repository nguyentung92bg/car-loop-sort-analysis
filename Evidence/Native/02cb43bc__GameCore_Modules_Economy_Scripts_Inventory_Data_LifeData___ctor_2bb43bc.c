/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.LifeData$$.ctor
void _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData___ctor (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* __this, int32_t itemConsumeType, int32_t count, int32_t maxLifeCount, float classicTimer, float infinityTimer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.LifeData$$.ctor
   void _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData___ctor
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* __this, int32_t itemConsumeType,
   int32_t count, int32_t maxLifeCount, float classicTimer, float infinityTimer, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData___ctor_2bb43bc
               (undefined4 param_1,undefined4 param_2,long param_3,undefined4 param_4,uint param_5,
               undefined4 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  puVar4 = PTR_DAT_06081450;
  puVar3 = PTR_DAT_06081448;
  puVar2 = PTR_DAT_0606f978;
  puVar1 = PTR_DAT_0606f970;
  if ((bRam000000000646efba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_06081448);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06081450);
                    /* try { // try from 02cb444c to 02db4453 has its CatchHandler @ 02cb44d8 */
    bRam000000000646efba = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar3);
                    /* try { // try from 02cb4464 to 02db446f has its CatchHandler @ 02cb44d4 */
  *(undefined8 *)(param_3 + 0x48) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_3 + 0x48),uVar5);
                    /* try { // try from 02cb4474 to 02db4477 has its CatchHandler @ 02cb4570 */
                    /* try { // try from 02cb4478 to 02db447b has its CatchHandler @ 02cb454c */
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02cb447c to 02db447f has its CatchHandler @ 02cb4564 */
                    /* try { // try from 02cb4480 to 02db4483 has its CatchHandler @ 02cb4548 */
                    /* try { // try from 02cb4484 to 02db4487 has its CatchHandler @ 02cb4560 */
  System_Collections_Generic_List_int____ctor_358ace8(uVar5,*(undefined8 *)puVar2);
                    /* try { // try from 02cb4488 to 02db448b has its CatchHandler @ 02cb455c */
                    /* try { // try from 02cb448c to 02db448f has its CatchHandler @ 02cb4544 */
  *(undefined8 *)(param_3 + 0x50) = uVar5;
                    /* try { // try from 02cb4490 to 02db4493 has its CatchHandler @ 02cb4558 */
                    /* try { // try from 02cb4494 to 02db4497 has its CatchHandler @ 02cb456c */
  thunk_FUN_028d9024((undefined8 *)(param_3 + 0x50),uVar5);
                    /* try { // try from 02cb4498 to 02db449b has its CatchHandler @ 02cb4530 */
                    /* try { // try from 02cb449c to 02db449f has its CatchHandler @ 02cb4538 */
                    /* try { // try from 02cb44a0 to 02db44a3 has its CatchHandler @ 02cb4528 */
  System_Object___ctor_4ef61b4(param_3,0);
                    /* try { // try from 02cb44a4 to 02db44a7 has its CatchHandler @ 02cb4500 */
                    /* try { // try from 02cb44a8 to 02db44ab has its CatchHandler @ 02cb4524 */
                    /* try { // try from 02cb44ac to 02db44af has its CatchHandler @ 02cb44fc */
  *(undefined4 *)(param_3 + 0x2c) = param_6;
                    /* try { // try from 02cb44b0 to 02db44b3 has its CatchHandler @ 02cb4520 */
  *(undefined4 *)(param_3 + 0x10) = 1;
  *(undefined4 *)(param_3 + 0x14) = param_4;
                    /* try { // try from 02cb44b4 to 02db44b7 has its CatchHandler @ 02cb451c */
  *(uint *)(param_3 + 0x20) = param_5 & ((int)param_5 >> 0x1f ^ 0xffffffffU);
                    /* try { // try from 02cb44b8 to 02db44bb has its CatchHandler @ 02cb44f8 */
  *(undefined4 *)(param_3 + 0x30) = param_1;
  *(undefined4 *)(param_3 + 0x34) = param_2;
                    /* try { // try from 02cb44bc to 02db44bf has its CatchHandler @ 02cb4518 */
                    /* try { // try from 02cb44c0 to 02db44c3 has its CatchHandler @ 02cb44f4 */
                    /* try { // try from 02cb44c4 to 02db44c7 has its CatchHandler @ 02cb4554 */
                    /* try { // try from 02cb44c8 to 02db44cb has its CatchHandler @ 02cb4514 */
                    /* try { // try from 02cb44cc to 02db44cf has its CatchHandler @ 02cb44f0 */
                    /* try { // try from 02cb44d0 to 02db44d3 has its CatchHandler @ 02cb4510 */
                    /* catch() { ... } // from try @ 02cb4464 with catch @ 02cb44d4
                       try { // try from 02cb44d4 to 02db458b has its CatchHandler @ 02cb3c0c */
  return;
}

