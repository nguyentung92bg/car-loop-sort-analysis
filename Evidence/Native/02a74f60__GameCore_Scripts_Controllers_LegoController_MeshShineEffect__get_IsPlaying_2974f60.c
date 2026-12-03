/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$get_IsPlaying
bool _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__get_IsPlaying (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$get_IsPlaying
   bool _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__get_IsPlaying
   (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, const MethodInfo*
   method); */

bool _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__get_IsPlaying_2974f60
               (long param_1)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x48);
  if (lVar2 != 0) {
    bVar1 = false;
    if (lVar2 != 0) {
      bVar1 = *(char *)(lVar2 + 0xe8) != '\0';
    }
    return bVar1;
  }
  return false;
}

