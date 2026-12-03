/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__Open (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$Open
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__Open
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, System_Action_o* callback, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__Open_2b9eb04
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06080ea0;
                    /* try { // try from 02c9eb1c to 02d9eb23 has its CatchHandler @ 02c9eed0 */
  if ((bRam000000000646eec8 & 1) == 0) {
                    /* try { // try from 02c9eb38 to 02d9eb3b has its CatchHandler @ 02c9eebc */
    FUN_028c25b8(PTR_DAT_06080ea0);
                    /* try { // try from 02c9eb40 to 02d9eb4b has its CatchHandler @ 02c9eecc */
    bRam000000000646eec8 = 1;
  }
  uStack_50 = 0;
                    /* try { // try from 02c9eb60 to 02d9ec13 has its CatchHandler @ 02c9eee8 */
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__Open_d__49__MoveNext_2ba0b70(&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

