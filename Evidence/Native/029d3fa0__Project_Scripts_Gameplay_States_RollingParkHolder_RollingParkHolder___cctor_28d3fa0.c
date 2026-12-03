/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$.cctor
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$.cctor
   void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder___cctor (const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder___cctor_28d3fa0(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  
  puVar6 = PTR_DAT_06071998;
  puVar5 = PTR_DAT_06071990;
  puVar4 = PTR_DAT_06071858;
  if ((bRam000000000646d610 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071998);
    FUN_028c25b8(PTR_DAT_06071990);
    FUN_028c25b8(PTR_DAT_06071858);
    bRam000000000646d610 = 1;
  }
  puVar8 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
  *puVar8 = _DAT_0127dd30;
  puVar8[1] = 6;
  lVar9 = *(long *)puVar4;
  lVar10 = *(long *)(lVar9 + 0xb8);
  *(undefined8 *)(lVar10 + 0x10) = _UNK_0127dfd8;
  uVar7 = _UNK_0127ec70;
  *(undefined8 *)(lVar10 + 0x18) = 0x3f33333300000005;
  lVar10 = *(long *)(lVar9 + 0xb8);
  *(undefined8 *)(lVar10 + 0x20) = uVar7;
  *(undefined8 *)(lVar10 + 0x28) = 0x3dcccccd00000005;
  lVar9 = *(long *)(lVar9 + 0xb8);
  *(undefined8 *)(lVar9 + 0x30) = uVar7;
  *(undefined8 *)(lVar9 + 0x38) = 0x3dcccccd00000005;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_ValueTuple_object__RollingParkHolder_PokingVisualReveal_____ctor_3514d60
            (uVar7,*(undefined8 *)puVar6);
  puVar8 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x40);
  *puVar8 = uVar7;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

