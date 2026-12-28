// pm_request_nodes @ ram:000a3c84  (88 bytes)

/* (nodes) MS nodes of EEPROM 0x92 to be kept awake */

void pm_request_nodes(ushort param_1)

{
  ushort uStack_a;
  
  uStack_a = 0xffff;
  eeprom_read(0x92,&uStack_a,2);
  param_1 = param_1 & uStack_a;
  if (DAT_ram_01082946 != param_1) {
    nm_set_node_request(param_1);
    DAT_ram_01082946 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000a3c84  add -0xc,sp
ram:000a3c86  st.w lp,0x8[sp]
ram:000a3c8a  st.w r29,0x4[sp]
ram:000a3c8e  mov r6,r29
ram:000a3c90  zxh r29
ram:000a3c92  ori 0xffff,r0,r17
ram:000a3c96  st.h r17,0x2[sp]
ram:000a3c9a  movea 0x2,sp,r7
ram:000a3c9e  movea 0x92,r0,r6
ram:000a3ca2  mov 0x2,r8
ram:000a3ca4  jarl 0x00069348,lp
ram:000a3ca8  ld.hu 0x2[sp],r16
ram:000a3cac  mov r16,r15
ram:000a3cae  and r15,r29
ram:000a3cb0  zxh r29
ram:000a3cb2  movhi 0x108,r0,r14
ram:000a3cb6  ld.hu 0x2946[r14],r14
ram:000a3cba  mov r29,r13
ram:000a3cbc  cmp r13,r14
ram:000a3cbe  be 0x000a3cd0
ram:000a3cc0  mov r29,r12
ram:000a3cc2  mov r12,r6
ram:000a3cc4  jarl 0x0000a074,lp
ram:000a3cc8  movhi 0x108,r0,r1
ram:000a3ccc  st.h r29,0x2946[r1]
ram:000a3cd0  LAB_ram_000a3cd0: ld.w 0x8[sp],lp
ram:000a3cd4  ld.w 0x4[sp],r29
ram:000a3cd8  add 0xc,sp
ram:000a3cda  jmp [lp]
*/
