/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateObject$$.ctor
void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject___ctor (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateObject$$.ctor
   void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject___ctor
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject___ctor_28eeb84
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar1 = PTR_DAT_06072168;
  puVar2 = PTR_DAT_06072160;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eeadc with catch @ 029eeb8c
                        */
  if ((bRam000000000646d735 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072168);
    FUN_028c25b8(PTR_DAT_06072160);
    bRam000000000646d735 = 1;
  }
  uVar3 = UnityEngine_Animator__StringToHash_5825d24(*(undefined8 *)puVar2,0);
                    /* try { // try from 029eebdc to 02aeebdf has its CatchHandler @ 029eebe0 */
  *(undefined4 *)(param_1 + 0x60) = uVar3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eebdc with catch @ 029eebe0
                        */
                    /* try { // try from 029eebe4 to 02aeebe7 has its CatchHandler @ 029eebf0 */
                    /* try { // try from 029eebe8 to 02aeebf3 has its CatchHandler @ 029eea7c */
  uVar3 = UnityEngine_Animator__StringToHash_5825d24(*(undefined8 *)puVar1,0);
  *(undefined4 *)(param_1 + 100) = uVar3;
  puVar2 = PTR_DAT_06071458;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eebe4 with catch @ 029eebf0
                        */
                    /* try { // try from 029eebf4 to 02aeecab has its CatchHandler @ 029eebf4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eebf4 with catch @ 029eebf4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eecb0 with catch @ 029eebf4
                       catch(type#1 @ 00000000) { ... } // from try @ 029eed58 with catch @ 029eebf4
                        */
  if ((bRam000000000646d5ac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071458,0);
    bRam000000000646d5ac = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar4 = *(undefined8 *)puVar2;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

