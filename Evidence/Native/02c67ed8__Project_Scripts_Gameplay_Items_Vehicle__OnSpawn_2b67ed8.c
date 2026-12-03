/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$OnSpawn
void _Project_Scripts_Gameplay_Items_Vehicle__OnSpawn (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$OnSpawn
   void _Project_Scripts_Gameplay_Items_Vehicle__OnSpawn (_Project_Scripts_Gameplay_Items_Vehicle_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Vehicle__OnSpawn_2b67ed8(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  
  puVar4 = PTR_DAT_060717b8;
  if ((bRam000000000646ecc6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730e0);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646ecc6 = 1;
  }
  puVar5 = PTR_DAT_060730e0;
  _Project_Scripts_Gameplay_Items_GameUnit__OnSpawn_2b654ac(param_1);
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
  uVar9 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x18);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Action_Int32Enum____ctor_3688300(uVar7,param_1,*(undefined8 *)(*param_1 + 0x750),0);
  lVar6 = System_Delegate__Combine_4ef94a4(uVar9,uVar7,0);
  if (lVar6 == 0) {
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    *plVar10 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    *plVar10 = lVar8;
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
  }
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

