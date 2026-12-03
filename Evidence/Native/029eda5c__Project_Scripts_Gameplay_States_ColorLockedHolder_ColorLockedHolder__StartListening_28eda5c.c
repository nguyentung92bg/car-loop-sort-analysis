/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$StartListening
void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__StartListening (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$StartListening
   void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__StartListening
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__StartListening_28eda5c
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06071708;
  if ((bRam000000000646d727 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071708);
    bRam000000000646d727 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 1) * 0x10 + 0x138);
        goto LAB_029edae0;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ed9d8 with catch @ 029edac8
                        */
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_029edae0:
                    /* WARNING: Could not recover jumptable at 0x029edaf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

