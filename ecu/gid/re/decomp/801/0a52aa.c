// FUN_ram_000a52aa @ ram:000a52aa  (102 bytes)

void FUN_ram_000a52aa(char param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00039a4c();
  if (iVar1 != 0) {
    if (param_1 == '\0') {
      DAT_ram_010457dc = DAT_ram_010457dc & 0xfb;
      FUN_ram_000120a4(0);
      DAT_ram_01042128 = 0;
    }
    else {
      DAT_ram_010457dc = DAT_ram_010457dc | 4;
      FUN_ram_000120a4(0);
      DAT_ram_01042128 = 0x7e;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a52aa  add -0x8,sp
ram:000a52ac  st.w lp,0x4[sp]
ram:000a52b0  st.w r29,0x0[sp]
ram:000a52b4  mov r6,r29
ram:000a52b6  zxb r29
ram:000a52b8  jarl 0x00039a4c,lp
ram:000a52bc  cmp r0,r10
ram:000a52be  be 0x000a5304
ram:000a52c0  mov r29,r17
ram:000a52c2  cmp r0,r17
ram:000a52c4  be 0x000a52e8
ram:000a52c6  movhi 0x104,r0,r1
ram:000a52ca  set1 0x2,0x57dc[r1]
ram:000a52ce  mov 0x0,r6
ram:000a52d0  jarl 0x000120a4,lp
ram:000a52d4  mov 0x104209c,r15
ram:000a52da  addi 0x84,r15,r16
ram:000a52de  movea 0x7e,r0,r14
ram:000a52e2  st.w r14,0x8[r16]
ram:000a52e6  br 0x000a5304
ram:000a52e8  LAB_ram_000a52e8: movhi 0x104,r0,r1
ram:000a52ec  clr1 0x2,0x57dc[r1]
ram:000a52f0  mov 0x0,r6
ram:000a52f2  jarl 0x000120a4,lp
ram:000a52f6  mov 0x104209c,r12
ram:000a52fc  addi 0x84,r12,r13
ram:000a5300  st.w r0,0x8[r13]
ram:000a5304  LAB_ram_000a5304: ld.w 0x4[sp],lp
ram:000a5308  ld.w 0x0[sp],r29
ram:000a530c  add 0x8,sp
ram:000a530e  jmp [lp]
*/
