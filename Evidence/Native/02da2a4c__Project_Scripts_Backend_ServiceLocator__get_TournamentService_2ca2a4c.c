/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$get_TournamentService
System_Lazy_TournamentService__o* _Project_Scripts_Backend_ServiceLocator__get_TournamentService (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$get_TournamentService
   System_Lazy_TournamentService__o* _Project_Scripts_Backend_ServiceLocator__get_TournamentService
   (const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_ServiceLocator__get_TournamentService_2ca2a4c(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f7ff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f7ff = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 8);
}

