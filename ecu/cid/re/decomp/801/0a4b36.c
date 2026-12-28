// pm_request_nodes @ ram:000a4b36  (88 bytes)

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
ram:000a4b36  add -0xc,sp
ram:000a4b38  st.w lp,0x8[sp]
ram:000a4b3c  st.w r29,0x4[sp]
ram:000a4b40  mov r6,r29
ram:000a4b42  zxh r29
ram:000a4b44  ori 0xffff,r0,r17
ram:000a4b48  st.h r17,0x2[sp]
ram:000a4b4c  movea 0x2,sp,r7
ram:000a4b50  movea 0x92,r0,r6
ram:000a4b54  mov 0x2,r8
ram:000a4b56  jarl 0x000694b0,lp
ram:000a4b5a  ld.hu 0x2[sp],r16
ram:000a4b5e  mov r16,r15
ram:000a4b60  and r15,r29
ram:000a4b62  zxh r29
ram:000a4b64  movhi 0x108,r0,r14
ram:000a4b68  ld.hu 0x2946[r14],r14
ram:000a4b6c  mov r29,r13
ram:000a4b6e  cmp r13,r14
ram:000a4b70  be 0x000a4b82
ram:000a4b72  mov r29,r12
ram:000a4b74  mov r12,r6
ram:000a4b76  jarl 0x0000a074,lp
ram:000a4b7a  movhi 0x108,r0,r1
ram:000a4b7e  st.h r29,0x2946[r1]
ram:000a4b82  LAB_ram_000a4b82: ld.w 0x8[sp],lp
ram:000a4b86  ld.w 0x4[sp],r29
ram:000a4b8a  add 0xc,sp
ram:000a4b8c  jmp [lp]
*/
