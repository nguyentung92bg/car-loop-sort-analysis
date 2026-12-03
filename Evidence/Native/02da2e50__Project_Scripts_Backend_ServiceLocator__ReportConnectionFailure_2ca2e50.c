/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$ReportConnectionFailure
void _Project_Scripts_Backend_ServiceLocator__ReportConnectionFailure (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$ReportConnectionFailure
   void _Project_Scripts_Backend_ServiceLocator__ReportConnectionFailure (const MethodInfo* method);
    */

void _Project_Scripts_Backend_ServiceLocator__ReportConnectionFailure_2ca2e50(void)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f809 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f809 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64();
  if ((uVar2 & 1) == 0) {
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x50);
    if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02da2ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
      return;
    }
  }
  return;
}

