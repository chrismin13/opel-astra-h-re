// Isf_PartnerIndex @ ram:000a09f0  (96 bytes)

/* 0x41 = 0, 0x48 = 1 */

undefined4 Isf_PartnerIndex(char param_1)

{
  undefined4 uVar1;
  
  uVar1 = 2;
  if (param_1 == 'A') {
    uVar1 = 0;
  }
  else if (param_1 == 'H') {
    uVar1 = 1;
  }
  else {
    log_begin_module(DAT_ram_010c23dc,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in EcuId2IsfNode",param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a09f0  add -0xc,sp
ram:000a09f2  st.w lp,0x8[sp]
ram:000a09f6  st.w r28,0x4[sp]
ram:000a09fa  st.w r29,0x0[sp]
ram:000a09fe  mov r6,r29
ram:000a0a00  zxb r29
ram:000a0a02  mov 0x2,r28
ram:000a0a04  mov r29,r10
ram:000a0a06  movea 0x41,r0,r18
ram:000a0a0a  cmp r18,r10
ram:000a0a0c  be 0x000a0a18
ram:000a0a0e  movea 0x48,r0,r18
ram:000a0a12  cmp r18,r10
ram:000a0a14  be 0x000a0a1c
ram:000a0a16  br 0x000a0a20
ram:000a0a18  LAB_ram_000a0a18: mov 0x0,r28
ram:000a0a1a  br 0x000a0a3c
ram:000a0a1c  LAB_ram_000a0a1c: mov 0x1,r28
ram:000a0a1e  br 0x000a0a3c
ram:000a0a20  LAB_ram_000a0a20: movhi 0x10c,r0,r6
ram:000a0a24  ld.w 0x23dc[r6],r6
ram:000a0a28  mov 0x1,r7
ram:000a0a2a  jarl 0x0002e1d4,lp
ram:000a0a2e  mov r29,r17
ram:000a0a30  mov r17,r7
ram:000a0a32  mov 0xd72c8,r6
ram:000a0a38  jarl 0x0002e230,lp
ram:000a0a3c  LAB_ram_000a0a3c: mov r28,r11
ram:000a0a3e  mov r11,r10
ram:000a0a40  ld.w 0x8[sp],lp
ram:000a0a44  ld.w 0x0[sp],r29
ram:000a0a48  ld.w 0x4[sp],r28
ram:000a0a4c  add 0xc,sp
ram:000a0a4e  jmp [lp]
*/
