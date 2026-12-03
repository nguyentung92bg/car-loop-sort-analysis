/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseVehicleID$$Equals
bool _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__Equals (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID_o* __this, Il2CppObject* otherId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseVehicleID$$Equals
   bool _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__Equals
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID_o* __this, Il2CppObject*
   otherId, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__Equals_28d03a0
               (long param_1,long *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  if ((bRam000000000646d5e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071768);
    FUN_028c25b8(PTR_DAT_06071758);
    FUN_028c25b8(PTR_DAT_060716f8);
    bRam000000000646d5e4 = 1;
  }
  puVar3 = PTR_DAT_06071758;
  if (param_2 != (long *)0x0) {
    lVar6 = *param_2;
                    /* try { // try from 029d0404 to 02ad0427 has its CatchHandler @ 029d0404
                       catch() { ... } // from try @ 029d0404 with catch @ 029d0404
                       catch() { ... } // from try @ 029d0430 with catch @ 029d0404 */
    bVar2 = *(byte *)(*(long *)PTR_DAT_06071768 + 0x130);
    if ((*(byte *)(lVar6 + 0x130) < bVar2) ||
       (*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06071768)) {
                    /* try { // try from 029d0428 to 02ad042f has its CatchHandler @ 029d0454 */
                    /* try { // try from 029d0430 to 02ad0467 has its CatchHandler @ 029d0404 */
      bVar2 = *(byte *)(*(long *)PTR_DAT_060716f8 + 0x130);
      if ((bVar2 <= *(byte *)(lVar6 + 0x130)) &&
         (*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_060716f8)) {
        if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar1 = *(undefined4 *)(param_1 + 0x1c);
        uStack_24 = *(undefined4 *)((long)param_2 + 0x1c);
                    /* try { // try from 029d047c to 02ad0493 has its CatchHandler @ 029d047c
                       catch() { ... } // from try @ 029d047c with catch @ 029d047c
                       catch() { ... } // from try @ 029d0498 with catch @ 029d047c */
        uVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06071758,&uStack_24);
        uStack_40 = *(undefined8 *)puVar3;
                    /* try { // try from 029d0494 to 02ad0497 has its CatchHandler @ 029d04cc */
                    /* try { // try from 029d0498 to 02ad04df has its CatchHandler @ 029d047c */
        uStack_38 = 0xffffffffffffffff;
        uStack_30 = uVar1;
        uVar4 = System_Enum__Equals_4ee940c(&uStack_40,uVar5,0);
        goto LAB_029d0458;
      }
    }
  }
                    /* catch() { ... } // from try @ 029d0428 with catch @ 029d0454 */
  uVar4 = 0;
LAB_029d0458:
  return uVar4 & 1;
}

