/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$HasSpareCard
bool _Project_Scripts_Backend_Services_CardCollectionService__HasSpareCard (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, System_String_o* cardId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$HasSpareCard
   bool _Project_Scripts_Backend_Services_CardCollectionService__HasSpareCard
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, System_String_o* cardId,
   const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_CardCollectionService__HasSpareCard_2ca6144
               (undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8();
  bVar1 = false;
  if ((lVar2 != 0) &&
     (lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                        (lVar2,param_2,0), bVar1 = false, lVar2 != 0)) {
    bVar1 = 1 < *(int *)(lVar2 + 0x20);
  }
  return bVar1;
}

