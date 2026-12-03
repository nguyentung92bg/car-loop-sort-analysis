/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SyncTimers
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncTimers (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* lifeData, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SyncTimers
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncTimers
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* lifeData, float seconds, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncTimers_2ba8508
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lStack_40;
  undefined8 auStack_38 [3];
  
  _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncInfinityTimer_2bae794();
  if ((bRam000000000646ef8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e0);
    bRam000000000646ef8c = 1;
  }
  auStack_38[0] = 0;
  lStack_40 = param_3;
  thunk_FUN_028d9024(&lStack_40,param_3);
  auStack_38[0] = param_2;
  uVar2 = thunk_FUN_028d9024(auStack_38,param_2);
  if (lStack_40 != 0) {
    uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___SyncClassicTimer_g__GetSyncClassicTimer_26_0_2baea14
                      (*(undefined4 *)(lStack_40 + 0x30),param_1,uVar2,
                       *(undefined4 *)(lStack_40 + 0x20),&lStack_40);
    lVar4 = lStack_40;
    if (lStack_40 != 0) {
      iVar1 = (int)uVar2 - *(int *)(lStack_40 + 0x20);
      if (0 < iVar1) {
        lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                          (param_2);
        if (lVar4 == lVar3) {
          lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
          System_Object___ctor_4ef61b4(lVar4,0);
          *(undefined8 *)(lVar4 + 0x10) = _UNK_0127e920;
          *(int *)(lVar4 + 0x18) = iVar1;
          _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem_2b9d978(lVar4,2,0,0);
          if (lStack_40 == 0) goto LAB_02caea10;
        }
        else {
          if (lStack_40 == 0) goto LAB_02caea10;
          *(int *)(lStack_40 + 0x20) = (int)uVar2;
        }
      }
      *(int *)(lStack_40 + 0x30) = (int)((ulong)uVar2 >> 0x20);
      return;
    }
  }
LAB_02caea10:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

