// uart2_reg_set @ ram:000a80f8  (42 bytes)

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
ram:000a80f8  zxb r7
ram:000a80fa  mov r6,r10
ram:000a80fc  cmp 0x1,r10
ram:000a80fe  bc 0x000a810a
ram:000a8100  be 0x000a8110
ram:000a8102  cmp 0x3,r10
ram:000a8104  bc 0x000a8116
ram:000a8106  be 0x000a811c
ram:000a8108  br 0x000a8120
ram:000a810a  LAB_ram_000a810a: st.b r7,-0x5c0[r0]
ram:000a810e  br 0x000a8120
ram:000a8110  LAB_ram_000a8110: st.b r7,-0x5b9[r0]
ram:000a8114  br 0x000a8120
ram:000a8116  LAB_ram_000a8116: st.b r7,-0x5ba[r0]
ram:000a811a  br 0x000a8120
ram:000a811c  LAB_ram_000a811c: st.b r7,-0x5bc[r0]
ram:000a8120  LAB_ram_000a8120: jmp [lp]
*/
