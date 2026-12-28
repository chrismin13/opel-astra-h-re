// uart2_reg_set @ ram:000a8faa  (42 bytes)

/* (register, value) */

void uart2_reg_set(uint param_1,undefined1 param_2)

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
ram:000a8faa  zxb r7
ram:000a8fac  mov r6,r10
ram:000a8fae  cmp 0x1,r10
ram:000a8fb0  bc 0x000a8fbc
ram:000a8fb2  be 0x000a8fc2
ram:000a8fb4  cmp 0x3,r10
ram:000a8fb6  bc 0x000a8fc8
ram:000a8fb8  be 0x000a8fce
ram:000a8fba  br 0x000a8fd2
ram:000a8fbc  LAB_ram_000a8fbc: st.b r7,-0x5c0[r0]
ram:000a8fc0  br 0x000a8fd2
ram:000a8fc2  LAB_ram_000a8fc2: st.b r7,-0x5b9[r0]
ram:000a8fc6  br 0x000a8fd2
ram:000a8fc8  LAB_ram_000a8fc8: st.b r7,-0x5ba[r0]
ram:000a8fcc  br 0x000a8fd2
ram:000a8fce  LAB_ram_000a8fce: st.b r7,-0x5bc[r0]
ram:000a8fd2  LAB_ram_000a8fd2: jmp [lp]
*/
