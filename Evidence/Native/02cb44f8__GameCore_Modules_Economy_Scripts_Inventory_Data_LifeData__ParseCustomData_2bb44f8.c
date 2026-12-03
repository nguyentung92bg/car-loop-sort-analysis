/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.LifeData$$ParseCustomData
void _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__ParseCustomData (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* __this, System_String_o* customData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.LifeData$$ParseCustomData
   void _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__ParseCustomData
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* __this, System_String_o*
   customData, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__ParseCustomData_2bb44f8
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  
                    /* catch() { ... } // from try @ 02cb44b8 with catch @ 02cb44f8 */
  puVar1 = PTR_DAT_06070ee8;
                    /* catch() { ... } // from try @ 02cb44ac with catch @ 02cb44fc */
                    /* catch() { ... } // from try @ 02cb44a4 with catch @ 02cb4500 */
                    /* catch() { ... } // from try @ 02cb3f30 with catch @ 02cb4504 */
                    /* catch() { ... } // from try @ 02cb4068 with catch @ 02cb4508 */
                    /* catch() { ... } // from try @ 02cb3f14 with catch @ 02cb450c
                       catch() { ... } // from try @ 02cb4324 with catch @ 02cb450c */
                    /* catch() { ... } // from try @ 02cb3ec8 with catch @ 02cb4510
                       catch() { ... } // from try @ 02cb44d0 with catch @ 02cb4510 */
                    /* catch() { ... } // from try @ 02cb3eac with catch @ 02cb4514
                       catch() { ... } // from try @ 02cb44c8 with catch @ 02cb4514 */
                    /* catch() { ... } // from try @ 02cb3e54 with catch @ 02cb4518
                       catch() { ... } // from try @ 02cb44bc with catch @ 02cb4518 */
                    /* catch() { ... } // from try @ 02cb3e38 with catch @ 02cb451c
                       catch() { ... } // from try @ 02cb44b4 with catch @ 02cb451c */
  if ((bRam000000000646efbb & 1) == 0) {
                    /* catch() { ... } // from try @ 02cb3e2c with catch @ 02cb4520
                       catch() { ... } // from try @ 02cb44b0 with catch @ 02cb4520 */
                    /* catch() { ... } // from try @ 02cb3e14 with catch @ 02cb4524
                       catch() { ... } // from try @ 02cb44a8 with catch @ 02cb4524 */
                    /* catch() { ... } // from try @ 02cb3df8 with catch @ 02cb4528
                       catch() { ... } // from try @ 02cb44a0 with catch @ 02cb4528 */
    FUN_028c25b8(PTR_DAT_06081660);
                    /* catch() { ... } // from try @ 02cb3d8c with catch @ 02cb452c */
                    /* catch() { ... } // from try @ 02cb4498 with catch @ 02cb4530 */
                    /* catch() { ... } // from try @ 02cb4384 with catch @ 02cb4534 */
    FUN_028c25b8(PTR_DAT_06070ee8);
                    /* catch() { ... } // from try @ 02cb3db0 with catch @ 02cb4538
                       catch() { ... } // from try @ 02cb449c with catch @ 02cb4538 */
                    /* catch() { ... } // from try @ 02cb408c with catch @ 02cb453c */
    bRam000000000646efbb = 1;
  }
  puVar2 = PTR_DAT_06081660;
                    /* catch() { ... } // from try @ 02cb406c with catch @ 02cb4540 */
                    /* catch() { ... } // from try @ 02cb448c with catch @ 02cb4544 */
                    /* catch() { ... } // from try @ 02cb4480 with catch @ 02cb4548 */
                    /* catch() { ... } // from try @ 02cb4478 with catch @ 02cb454c */
                    /* catch() { ... } // from try @ 02cb3f8c with catch @ 02cb4550 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02cb3e74 with catch @ 02cb4554
                       catch() { ... } // from try @ 02cb44c4 with catch @ 02cb4554 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02cb3ffc with catch @ 02cb4558
                       catch() { ... } // from try @ 02cb4490 with catch @ 02cb4558 */
                    /* catch() { ... } // from try @ 02cb3fe0 with catch @ 02cb455c
                       catch() { ... } // from try @ 02cb4488 with catch @ 02cb455c */
                    /* catch() { ... } // from try @ 02cb3fc4 with catch @ 02cb4560
                       catch() { ... } // from try @ 02cb4484 with catch @ 02cb4560 */
  lVar3 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                    (param_2,*(undefined8 *)puVar2);
                    /* catch() { ... } // from try @ 02cb3fa8 with catch @ 02cb4564
                       catch() { ... } // from try @ 02cb447c with catch @ 02cb4564 */
  if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 02cb40ac with catch @ 02cb4568 */
                    /* catch() { ... } // from try @ 02cb4004 with catch @ 02cb456c
                       catch() { ... } // from try @ 02cb4494 with catch @ 02cb456c */
                    /* catch() { ... } // from try @ 02cb3f74 with catch @ 02cb4570
                       catch() { ... } // from try @ 02cb4474 with catch @ 02cb4570 */
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(lVar3 + 0x2c);
                    /* catch() { ... } // from try @ 02cb3d20 with catch @ 02cb4574
                       catch() { ... } // from try @ 02cb3de4 with catch @ 02cb4574
                       catch() { ... } // from try @ 02cb3f50 with catch @ 02cb4574
                       catch() { ... } // from try @ 02cb416c with catch @ 02cb4574 */
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar3 + 0x30);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar3 + 0x20);
                    /* try { // try from 02cb458c to 02db45a3 has its CatchHandler @ 02cb4680 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

