/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$.ctor
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder___ctor (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, int32_t stateType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$.ctor
   void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder___ctor
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, int32_t
   stateType, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder___ctor_28de1c8
               (long param_1,undefined4 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  
  puVar7 = PTR_DAT_06071cf8;
  puVar6 = PTR_DAT_06071cf0;
  puVar5 = PTR_DAT_0606f978;
  puVar4 = PTR_DAT_0606f970;
  if ((bRam000000000646d67a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_06071cf8);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06071cf0);
    bRam000000000646d67a = 1;
  }
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_int____ctor_358ace8(uVar8,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x38) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar8);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar8,*(undefined8 *)puVar7);
  *(undefined8 *)(param_1 + 0x48) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar8);
  puVar4 = PTR_DAT_06071410;
  if ((bRam000000000646eccb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071410,param_2,0);
    bRam000000000646eccb = 1;
  }
  _Project_Scripts_Gameplay_States_BaseState___ctor_28caa88(param_1,param_2,0);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar9,0);
  *(undefined4 *)(lVar9 + 0x10) = param_2;
  plVar10 = (long *)(param_1 + 0x18);
  *plVar10 = lVar9;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

