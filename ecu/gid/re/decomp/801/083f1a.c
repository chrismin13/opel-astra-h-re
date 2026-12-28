// CSpeed_build_dpid @ ram:00083f1a  (62 bytes)

/* New in 8.0.1 */

void CSpeed_build_dpid(int param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    if (param_2 == 0xe) {
      FUN_ram_0007be1e(param_1 + 0x68,0xe,param_3);
    }
    else {
      FUN_ram_0002ea78(0xf,2);
      log_printf("AS: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00083f1a  add -0x4,sp
ram:00083f1c  st.w lp,0x0[sp]
ram:00083f20  mov r6,r12
ram:00083f22  mov r7,r10
ram:00083f24  mov r8,r11
ram:00083f26  cmp r0,r11
ram:00083f28  be 0x00083f50
ram:00083f2a  mov r10,r13
ram:00083f2c  cmp 0xe,r13
ram:00083f2e  bne 0x00083f3e
ram:00083f30  movea 0x68,r12,r6
ram:00083f34  mov r10,r7
ram:00083f36  mov r11,r8
ram:00083f38  jarl 0x0007be1e,lp
ram:00083f3c  br 0x00083f50
ram:00083f3e  LAB_ram_00083f3e: mov 0xf,r6
ram:00083f40  mov 0x2,r7
ram:00083f42  jarl 0x0002ea78,lp
ram:00083f46  mov 0xd7df0,r6
ram:00083f4c  jarl 0x0002eac0,lp
ram:00083f50  LAB_ram_00083f50: ld.w 0x0[sp],lp
ram:00083f54  add 0x4,sp
ram:00083f56  jmp [lp]
*/
