/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__Close (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__Close
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, System_Action_o*
   callback, bool ignoreCommand, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__Close_29e4810
               (undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060789f0;
                    /* try { // try from 02ae4814 to 02be4817 has its CatchHandler @ 02ae4ae8 */
                    /* try { // try from 02ae4834 to 02be4837 has its CatchHandler @ 02ae4ae0 */
                    /* try { // try from 02ae483c to 02be4847 has its CatchHandler @ 02ae4ae4 */
  if ((bRam000000000646e01e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060789f0);
    bRam000000000646e01e = 1;
  }
                    /* try { // try from 02ae485c to 02be490f has its CatchHandler @ 02ae4b08 */
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_58 = CONCAT71(uStack_58._1_7_,param_3) & 0xffffffffffffff01;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__Close_d__20__MoveNext_29e5078
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

