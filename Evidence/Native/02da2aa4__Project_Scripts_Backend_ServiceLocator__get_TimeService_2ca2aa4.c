/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$get_TimeService
System_Lazy_TimeService__o* _Project_Scripts_Backend_ServiceLocator__get_TimeService (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$get_TimeService
   System_Lazy_TimeService__o* _Project_Scripts_Backend_ServiceLocator__get_TimeService (const
   MethodInfo* method); */

undefined8 _Project_Scripts_Backend_ServiceLocator__get_TimeService_2ca2aa4(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f800 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f800 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x10);
}

