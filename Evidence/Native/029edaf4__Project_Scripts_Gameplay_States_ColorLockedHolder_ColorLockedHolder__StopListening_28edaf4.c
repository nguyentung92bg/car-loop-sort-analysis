/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$StopListening
void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__StopListening (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$StopListening
   void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__StopListening
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__StopListening_28edaf4
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06071708;
  if ((bRam000000000646d728 & 1) == 0) {
                    /* try { // try from 029edb18 to 02aedb1b has its CatchHandler @ 029edb1c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029edb18 with catch @ 029edb1c
                        */
    FUN_028c25b8(PTR_DAT_06071708);
                    /* try { // try from 029edb20 to 02aedb23 has its CatchHandler @ 029edb2c */
                    /* try { // try from 029edb24 to 02aedb2f has its CatchHandler @ 029ed978 */
    bRam000000000646d728 = 1;
  }
  lVar3 = *param_1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029edb20 with catch @ 029edb2c
                        */
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
                    /* try { // try from 029edb38 to 02aedb97 has its CatchHandler @ 029edb38
                       catch(type#1 @ 00000000) { ... } // from try @ 029edb38 with catch @ 029edb38
                       catch(type#1 @ 00000000) { ... } // from try @ 029edbd0 with catch @ 029edb38
                       catch(type#1 @ 00000000) { ... } // from try @ 029edca4 with catch @ 029edb38
                        */
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
        goto LAB_029edb78;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_029edb78:
                    /* WARNING: Could not recover jumptable at 0x029edb88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

