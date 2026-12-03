/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$<SyncClassicTimer>g__GetSyncClassicTimer|26_0
System_ValueTuple_int__float__o _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___SyncClassicTimer_g__GetSyncClassicTimer_26_0 (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t lifeCount, float classicTimer, float seconds, _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___c__DisplayClass26_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$<SyncClassicTimer>g__GetSyncClassicTimer|26_0
   System_ValueTuple_int__float__o
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___SyncClassicTimer_g__GetSyncClassicTimer_26_0
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t lifeCount, float
   classicTimer, float seconds,
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___c__DisplayClass26_0_o* , const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___SyncClassicTimer_g__GetSyncClassicTimer_26_0_2baea14
          (ulong param_1,float param_2,undefined8 param_3,int param_4,long *param_5)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_38;
  
                    /* catch() { ... } // from try @ 02cae6a0 with catch @ 02caea14 */
                    /* catch() { ... } // from try @ 02cae540 with catch @ 02caea18 */
                    /* catch() { ... } // from try @ 02cae9d0 with catch @ 02caea1c */
                    /* catch() { ... } // from try @ 02cae52c with catch @ 02caea20 */
                    /* catch() { ... } // from try @ 02cae684 with catch @ 02caea24 */
                    /* catch() { ... } // from try @ 02cae9cc with catch @ 02caea28 */
                    /* catch() { ... } // from try @ 02cae9c4 with catch @ 02caea2c */
                    /* catch() { ... } // from try @ 02cae50c with catch @ 02caea30 */
                    /* catch() { ... } // from try @ 02cae504 with catch @ 02caea34 */
                    /* catch() { ... } // from try @ 02cae9bc with catch @ 02caea38 */
                    /* catch() { ... } // from try @ 02cae4f0 with catch @ 02caea3c */
                    /* catch() { ... } // from try @ 02cae9b4 with catch @ 02caea40 */
  if ((bRam000000000646ef98 & 1) == 0) {
                    /* catch() { ... } // from try @ 02cae474 with catch @ 02caea44 */
                    /* catch() { ... } // from try @ 02cae654 with catch @ 02caea48
                       catch() { ... } // from try @ 02cae9c0 with catch @ 02caea48 */
                    /* catch() { ... } // from try @ 02cae63c with catch @ 02caea4c
                       catch() { ... } // from try @ 02cae9b8 with catch @ 02caea4c */
    FUN_028c25b8(PTR_DAT_06081398);
                    /* catch() { ... } // from try @ 02cae9ac with catch @ 02caea50 */
                    /* catch() { ... } // from try @ 02cae9a0 with catch @ 02caea54 */
                    /* catch() { ... } // from try @ 02cae48c with catch @ 02caea58 */
    FUN_028c25b8(PTR_DAT_06072490);
                    /* catch() { ... } // from try @ 02cae75c with catch @ 02caea5c
                       catch() { ... } // from try @ 02cae950 with catch @ 02caea5c */
                    /* catch() { ... } // from try @ 02cae5a4 with catch @ 02caea60
                       catch() { ... } // from try @ 02cae8f8 with catch @ 02caea60 */
                    /* catch() { ... } // from try @ 02cae4cc with catch @ 02caea64
                       catch() { ... } // from try @ 02cae9b0 with catch @ 02caea64 */
    FUN_028c25b8(PTR_DAT_06081428);
                    /* catch() { ... } // from try @ 02cae4b8 with catch @ 02caea68
                       catch() { ... } // from try @ 02cae9a8 with catch @ 02caea68 */
                    /* catch() { ... } // from try @ 02cae478 with catch @ 02caea6c */
    bRam000000000646ef98 = 1;
  }
  puVar3 = PTR_DAT_06081398;
  puVar2 = PTR_DAT_06072490;
                    /* catch() { ... } // from try @ 02cae99c with catch @ 02caea70 */
                    /* catch() { ... } // from try @ 02cae4a0 with catch @ 02caea74
                       catch() { ... } // from try @ 02cae9a4 with catch @ 02caea74 */
  if ((float)param_1 < 0.0) {
LAB_02caea78:
                    /* catch() { ... } // from try @ 02cae364 with catch @ 02caea78
                       catch() { ... } // from try @ 02cae808 with catch @ 02caea78
                       catch() { ... } // from try @ 02cae9c8 with catch @ 02caea78 */
                    /* try { // try from 02caea90 to 02daeaa7 has its CatchHandler @ 02caeb84 */
    uStack_38 = 0;
    System_ValueTuple_int__float____ctor_3e03300
              (param_1,&uStack_38,param_4,*(undefined8 *)PTR_DAT_06081428);
                    /* try { // try from 02caeaa8 to 02daeb73 has its CatchHandler @ 02cae2a0 */
    return uStack_38;
  }
  lVar5 = *param_5;
  while (lVar5 != 0) {
    do {
      if ((param_2 <= 0.0) || (*(int *)(lVar5 + 0x2c) <= param_4)) goto LAB_02caea78;
      fVar6 = (float)param_1;
      fVar1 = fVar6;
      if (param_2 <= fVar6) {
        fVar1 = param_2;
      }
      param_1 = (ulong)(uint)(fVar6 - fVar1);
      param_2 = param_2 - fVar1;
    } while (0.0 < fVar6 - fVar1);
    param_4 = param_4 + 1;
    if (param_4 < *(int *)(lVar5 + 0x2c)) {
      auVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeID_2bade64();
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                        (auVar7._0_8_,auVar7._8_8_,*(undefined8 *)puVar3);
      if (lVar5 == 0) break;
      iVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__get_RenewInterval_2bb6bfc
                        (lVar5,0);
    }
    else {
      iVar4 = 0;
    }
    param_1 = (ulong)(uint)(float)iVar4;
    lVar5 = *param_5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

