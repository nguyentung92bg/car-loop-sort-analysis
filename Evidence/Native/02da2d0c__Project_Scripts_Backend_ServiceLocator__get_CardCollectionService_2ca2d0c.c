/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$get_CardCollectionService
System_Lazy_CardCollectionService__o* _Project_Scripts_Backend_ServiceLocator__get_CardCollectionService (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$get_CardCollectionService
   System_Lazy_CardCollectionService__o*
   _Project_Scripts_Backend_ServiceLocator__get_CardCollectionService (const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_ServiceLocator__get_CardCollectionService_2ca2d0c(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f807 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f807 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x48);
}

