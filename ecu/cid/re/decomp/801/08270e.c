// CSpeed_DpidRequest @ ram:0008270e  (62 bytes)

/* Answers DPID 0E with the input speed */

void CSpeed_DpidRequest(int param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    if (param_2 == 0xe) {
      CInputSpeed_DpidRequest(param_1 + 0x68,0xe,param_3);
    }
    else {
      log_begin(0xf,2);
      log_printf("AS: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008270e  add -0x4,sp
ram:00082710  st.w lp,0x0[sp]
ram:00082714  mov r6,r12
ram:00082716  mov r7,r10
ram:00082718  mov r8,r11
ram:0008271a  cmp r0,r11
ram:0008271c  be 0x00082744
ram:0008271e  mov r10,r13
ram:00082720  cmp 0xe,r13
ram:00082722  bne 0x00082732
ram:00082724  movea 0x68,r12,r6
ram:00082728  mov r10,r7
ram:0008272a  mov r11,r8
ram:0008272c  jarl 0x0007a650,lp
ram:00082730  br 0x00082744
ram:00082732  LAB_ram_00082732: mov 0xf,r6
ram:00082734  mov 0x2,r7
ram:00082736  jarl 0x0002e1e8,lp
ram:0008273a  mov 0xd369c,r6
ram:00082740  jarl 0x0002e230,lp
ram:00082744  LAB_ram_00082744: ld.w 0x0[sp],lp
ram:00082748  add 0x4,sp
ram:0008274a  jmp [lp]
*/
