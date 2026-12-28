// Isf_PartnerIndex @ ram:0009fb3e  (96 bytes)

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
    log_begin_module(DAT_ram_010c1ab4,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in EcuId2IsfNode",param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009fb3e  add -0xc,sp
ram:0009fb40  st.w lp,0x8[sp]
ram:0009fb44  st.w r28,0x4[sp]
ram:0009fb48  st.w r29,0x0[sp]
ram:0009fb4c  mov r6,r29
ram:0009fb4e  zxb r29
ram:0009fb50  mov 0x2,r28
ram:0009fb52  mov r29,r10
ram:0009fb54  movea 0x41,r0,r18
ram:0009fb58  cmp r18,r10
ram:0009fb5a  be 0x0009fb66
ram:0009fb5c  movea 0x48,r0,r18
ram:0009fb60  cmp r18,r10
ram:0009fb62  be 0x0009fb6a
ram:0009fb64  br 0x0009fb6e
ram:0009fb66  LAB_ram_0009fb66: mov 0x0,r28
ram:0009fb68  br 0x0009fb8a
ram:0009fb6a  LAB_ram_0009fb6a: mov 0x1,r28
ram:0009fb6c  br 0x0009fb8a
ram:0009fb6e  LAB_ram_0009fb6e: movhi 0x10c,r0,r6
ram:0009fb72  ld.w 0x1ab4[r6],r6
ram:0009fb76  mov 0x1,r7
ram:0009fb78  jarl 0x0002e1c2,lp
ram:0009fb7c  mov r29,r17
ram:0009fb7e  mov r17,r7
ram:0009fb80  mov 0xd6138,r6
ram:0009fb86  jarl 0x0002e21e,lp
ram:0009fb8a  LAB_ram_0009fb8a: mov r28,r11
ram:0009fb8c  mov r11,r10
ram:0009fb8e  ld.w 0x8[sp],lp
ram:0009fb92  ld.w 0x0[sp],r29
ram:0009fb96  ld.w 0x4[sp],r28
ram:0009fb9a  add 0xc,sp
ram:0009fb9c  jmp [lp]
*/
