/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ConnectionDirectionExtensions$$.cctor
void _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ConnectionDirectionExtensions$$.cctor
   void _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions___cctor (const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions___cctor_2a132cc(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar6 = PTR_DAT_06079b30;
  puVar5 = PTR_DAT_06079b28;
  puVar4 = PTR_DAT_060717a0;
  if ((bRam000000000646e1bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717a0);
    FUN_028c25b8(PTR_DAT_06079b28);
    FUN_028c25b8(PTR_DAT_06079b30);
    bRam000000000646e1bf = 1;
  }
  uVar7 = FUN_028c269c(*(undefined8 *)puVar5,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar7,*(undefined8 *)puVar6,0);
  **(undefined8 **)(*(long *)puVar4 + 0xb8) = uVar7;
  uVar8 = *(ulong *)(*(long *)puVar4 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

