// FUN_ram_000aafc8 @ ram:000aafc8  (42 bytes)

void FUN_ram_000aafc8(uint param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  uVar1 = param_2;
  uVar2 = DAT_ram_fffffa44;
  uVar3 = DAT_ram_fffffa46;
  uVar4 = DAT_ram_fffffa47;
  if ((((param_1 != 0) && (uVar1 = DAT_ram_fffffa40, uVar4 = param_2, param_1 != 1)) &&
      (uVar3 = param_2, uVar4 = DAT_ram_fffffa47, 2 < param_1)) &&
     (uVar2 = param_2, uVar3 = DAT_ram_fffffa46, param_1 != 3)) {
    uVar2 = DAT_ram_fffffa44;
  }
  DAT_ram_fffffa47 = uVar4;
  DAT_ram_fffffa46 = uVar3;
  DAT_ram_fffffa44 = uVar2;
  DAT_ram_fffffa40 = uVar1;
  return;
}


/* ---- disassembly ----
ram:000aafc8  zxb r7
ram:000aafca  mov r6,r10
ram:000aafcc  cmp 0x1,r10
ram:000aafce  bc 0x000aafda
ram:000aafd0  be 0x000aafe0
ram:000aafd2  cmp 0x3,r10
ram:000aafd4  bc 0x000aafe6
ram:000aafd6  be 0x000aafec
ram:000aafd8  br 0x000aaff0
ram:000aafda  LAB_ram_000aafda: st.b r7,-0x5c0[r0]
ram:000aafde  br 0x000aaff0
ram:000aafe0  LAB_ram_000aafe0: st.b r7,-0x5b9[r0]
ram:000aafe4  br 0x000aaff0
ram:000aafe6  LAB_ram_000aafe6: st.b r7,-0x5ba[r0]
ram:000aafea  br 0x000aaff0
ram:000aafec  LAB_ram_000aafec: st.b r7,-0x5bc[r0]
ram:000aaff0  LAB_ram_000aaff0: jmp [lp]
*/
