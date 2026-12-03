/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SyncInfinityTimer
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncInfinityTimer (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* lifeData, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SyncInfinityTimer
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncInfinityTimer
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* lifeData, float seconds, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncInfinityTimer_2bae794
               (float param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  
  if ((bRam000000000646ef8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ef8b = 1;
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (0.0 < *(float *)(param_3 + 0x34)) {
    param_1 = *(float *)(param_3 + 0x34) - param_1;
    if (param_1 <= 0.0) {
      param_1 = 0.0;
    }
    *(float *)(param_3 + 0x34) = param_1;
    if (cRam000000000646d514 == '\0') {
                    /* try { // try from 02cae808 to 02dae837 has its CatchHandler @ 02caea78 */
      FUN_028c25b8(PTR_DAT_06070ab8);
      cRam000000000646d514 = '\x01';
    }
    fVar3 = ABS(param_1);
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
                    /* try { // try from 02cae838 to 02dae8f7 has its CatchHandler @ 02cae2a0 */
    fVar5 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
    fVar4 = fVar3 * _UNK_012b5d20;
    if (fVar3 * _UNK_012b5d20 <= fVar5) {
      fVar4 = fVar5;
    }
    if (ABS(0.0 - param_1) < fVar4) {
      *(undefined4 *)(param_3 + 0x14) = 0;
      puVar1 = PTR_DAT_06070fe0;
      lVar2 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x50);
      if (lVar2 != 0) {
        if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
          FUN_028c272c();
        }
        auVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(1,0);
                    /* WARNING: Could not recover jumptable at 0x02cae8d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar2 + 0x18))
                  (*(undefined8 *)(lVar2 + 0x40),auVar6._0_8_,auVar6._8_8_,
                   *(undefined8 *)(lVar2 + 0x28));
        return;
      }
    }
  }
  return;
}

