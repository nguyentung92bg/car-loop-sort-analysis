/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$CheckUserLifeInfoRecursive
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CheckUserLifeInfoRecursive (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$CheckUserLifeInfoRecursive
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CheckUserLifeInfoRecursive
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

ulong _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CheckUserLifeInfoRecursive_2bae560
                (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02cae57c to 02dae57f has its CatchHandler @ 02cae9ec */
  if ((bRam000000000646ef8f & 1) == 0) {
                    /* try { // try from 02cae584 to 02dae58f has its CatchHandler @ 02caea08 */
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02cae5a4 to 02dae637 has its CatchHandler @ 02caea60 */
    bRam000000000646ef8f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06078700),
     lVar2 != 0)) {
    uVar3 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar2,0);
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_060733d8 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02cae63c to 02dae643 has its CatchHandler @ 02caea4c */
      _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0
                (param_1,0);
      puVar1 = PTR_DAT_06081430;
      if ((bRam000000000646ef90 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06081430);
        bRam000000000646ef90 = 1;
      }
      uStack_40 = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
      uStack_70 = param_1;
      thunk_FUN_028d9024(&uStack_70,param_1);
      uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
      Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_LifeSystem__CheckUserLifeInfoRecursiveAsync_d__34__30e631c
                ((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
      return 0;
    }
                    /* try { // try from 02cae654 to 02dae657 has its CatchHandler @ 02caea48 */
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

