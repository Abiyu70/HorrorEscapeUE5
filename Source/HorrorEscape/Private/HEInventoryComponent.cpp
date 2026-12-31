#include "HEInventoryComponent.h"
UHEInventoryComponent::UHEInventoryComponent(){ PrimaryComponentTick.bCanEverTick=false; }
bool UHEInventoryComponent::AddItem(FName Id,int32 Qty){ if(Id.IsNone()||Qty<=0)return false; for(auto& E:Items){if(E.ItemId==Id){E.Quantity+=Qty;return true;}} FHEInventoryEntry E;E.ItemId=Id;E.Quantity=Qty;Items.Add(E);return true; }
bool UHEInventoryComponent::RemoveItem(FName Id,int32 Qty){ if(Qty<=0)return false; for(int32 i=0;i<Items.Num();++i){if(Items[i].ItemId==Id&&Items[i].Quantity>=Qty){Items[i].Quantity-=Qty;if(Items[i].Quantity==0)Items.RemoveAt(i);return true;}}return false; }
bool UHEInventoryComponent::HasItem(FName Id,int32 Qty)const{for(const auto&E:Items)if(E.ItemId==Id&&E.Quantity>=Qty)return true;return false;}
