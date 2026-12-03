/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__Open (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__Open
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, System_Action_o*
   callback, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__Open_29e4740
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
  
  puVar1 = PTR_DAT_060789e8;
  if ((bRam000000000646e01d & 1) == 0) {
                    /* try { // try from 02ae4770 to 02be4777 has its CatchHandler @ 02ae4af0 */
    FUN_028c25b8(PTR_DAT_060789e8);
    bRam000000000646e01d = 1;
  }
                    /* try { // try from 02ae4784 to 02be4787 has its CatchHandler @ 02ae4aec */
  uStack_50 = 0;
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
                    /* try { // try from 02ae47c0 to 02be4807 has its CatchHandler @ 02ae4b0c */
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__Open_d__19__MoveNext_29e5500
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02ae4808 to 02be480f has its CatchHandler @ 02ae4b04 */
  return;
}

