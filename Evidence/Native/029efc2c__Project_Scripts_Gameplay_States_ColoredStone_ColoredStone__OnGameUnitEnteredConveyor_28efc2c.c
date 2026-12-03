/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$OnGameUnitEnteredConveyor
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__OnGameUnitEnteredConveyor (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* enteredUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$OnGameUnitEnteredConveyor
   void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__OnGameUnitEnteredConveyor
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* enteredUnit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__OnGameUnitEnteredConveyor_28efc2c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060721a0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029efbd8 with catch @ 029efc48
                        */
  if ((bRam000000000646d73c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060721a0);
    bRam000000000646d73c = 1;
  }
                    /* try { // try from 029efc80 to 02aefc83 has its CatchHandler @ 029efc84 */
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029efc80 with catch @ 029efc84
                        */
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 029efc88 to 02aefc8b has its CatchHandler @ 029efc94 */
  uStack_88 = 0;
  uStack_90 = 0;
                    /* try { // try from 029efc8c to 02aefc97 has its CatchHandler @ 029efae8 */
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_b0,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029efc88 with catch @ 029efc94
                        */
                    /* try { // try from 029efc98 to 02aefdd3 has its CatchHandler @ 029efc98
                       catch(type#1 @ 00000000) { ... } // from try @ 029efc98 with catch @ 029efc98
                       catch(type#1 @ 00000000) { ... } // from try @ 029efddc with catch @ 029efc98
                       catch(type#1 @ 00000000) { ... } // from try @ 029efe40 with catch @ 029efc98
                        */
  uStack_80 = uStack_a8;
  uStack_88 = uStack_b0;
  uStack_70 = uStack_98;
  uStack_78 = uStack_a0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_ColoredStone__OnGameUnitEnteredConveyor_d__23__30ed7c4
            ((ulong)&uStack_90 | 8,&uStack_90,*(undefined8 *)puVar1);
  return;
}

