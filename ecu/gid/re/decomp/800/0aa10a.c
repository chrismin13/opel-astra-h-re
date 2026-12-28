// FUN_ram_000aa10a @ ram:000aa10a  (42 bytes)

void FUN_ram_000aa10a(uint param_1,undefined1 param_2)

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
ram:000aa10a  zxb r7
ram:000aa10c  mov r6,r10
ram:000aa10e  cmp 0x1,r10
ram:000aa110  bc 0x000aa11c
ram:000aa112  be 0x000aa122
ram:000aa114  cmp 0x3,r10
ram:000aa116  bc 0x000aa128
ram:000aa118  be 0x000aa12e
ram:000aa11a  br 0x000aa132
ram:000aa11c  LAB_ram_000aa11c: st.b r7,-0x5c0[r0]
ram:000aa120  br 0x000aa132
ram:000aa122  LAB_ram_000aa122: st.b r7,-0x5b9[r0]
ram:000aa126  br 0x000aa132
ram:000aa128  LAB_ram_000aa128: st.b r7,-0x5ba[r0]
ram:000aa12c  br 0x000aa132
ram:000aa12e  LAB_ram_000aa12e: st.b r7,-0x5bc[r0]
ram:000aa132  LAB_ram_000aa132: jmp [lp]
*/
