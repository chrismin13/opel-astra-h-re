// FUN_ram_0007cc04 @ ram:0007cc04  (268 bytes)

void FUN_ram_0007cc04(int *param_1)

{
  (**(code **)(*param_1 + 0x7c))((int)*(short *)(*param_1 + 0x78) + (int)param_1);
  (**(code **)(*param_1 + 0x54))((int)*(short *)(*param_1 + 0x50) + (int)param_1,param_1 + 0x62);
  (**(code **)(*param_1 + 0x5c))((int)*(short *)(*param_1 + 0x58) + (int)param_1,param_1 + 0xa6);
  (**(code **)(*param_1 + 100))((int)*(short *)(*param_1 + 0x60) + (int)param_1,param_1 + 0xea);
  (**(code **)(*param_1 + 0x6c))((int)*(short *)(*param_1 + 0x68) + (int)param_1,param_1 + 0x12e);
  (**(code **)(*param_1 + 0x74))((int)*(short *)(*param_1 + 0x70) + (int)param_1,param_1 + 0x172);
  FUN_ram_0007cba8(param_1,param_1 + 0x1d9);
  FUN_ram_0007cb1a(param_1,param_1 + 0x25d);
  return;
}


/* ---- disassembly ----
ram:0007cc04  add -0x8,sp
ram:0007cc06  st.w lp,0x4[sp]
ram:0007cc0a  st.w r29,0x0[sp]
ram:0007cc0e  mov r6,r29
ram:0007cc10  ld.w 0x0[r29],r9
ram:0007cc14  addi 0x78,r9,r9
ram:0007cc18  ld.h 0x0[r9],r16
ram:0007cc1c  mov r16,r17
ram:0007cc1e  add r29,r17
ram:0007cc20  mov r17,r6
ram:0007cc22  ld.w 0x4[r9],r15
ram:0007cc26  mov 0x7cc2e,lp
ram:0007cc2c  jmp [r15]
ram:0007cc2e  ld.w 0x0[r29],r9
ram:0007cc32  addi 0x50,r9,r9
ram:0007cc36  ld.h 0x0[r9],r13
ram:0007cc3a  mov r13,r14
ram:0007cc3c  add r29,r14
ram:0007cc3e  mov r14,r6
ram:0007cc40  movea 0x188,r29,r7
ram:0007cc44  ld.w 0x4[r9],r12
ram:0007cc48  mov 0x7cc50,lp
ram:0007cc4e  jmp [r12]
ram:0007cc50  ld.w 0x0[r29],r9
ram:0007cc54  addi 0x58,r9,r9
ram:0007cc58  ld.h 0x0[r9],r10
ram:0007cc5c  mov r10,r11
ram:0007cc5e  add r29,r11
ram:0007cc60  mov r11,r6
ram:0007cc62  movea 0x188,r29,r16
ram:0007cc66  addi 0x110,r16,r17
ram:0007cc6a  mov r17,r7
ram:0007cc6c  ld.w 0x4[r9],r15
ram:0007cc70  mov 0x7cc78,lp
ram:0007cc76  jmp [r15]
ram:0007cc78  ld.w 0x0[r29],r9
ram:0007cc7c  addi 0x60,r9,r9
ram:0007cc80  ld.h 0x0[r9],r13
ram:0007cc84  mov r13,r14
ram:0007cc86  add r29,r14
ram:0007cc88  mov r14,r6
ram:0007cc8a  movea 0x188,r29,r11
ram:0007cc8e  addi 0x220,r11,r12
ram:0007cc92  mov r12,r7
ram:0007cc94  ld.w 0x4[r9],r10
ram:0007cc98  mov 0x7cca0,lp
ram:0007cc9e  jmp [r10]
ram:0007cca0  ld.w 0x0[r29],r9
ram:0007cca4  addi 0x68,r9,r9
ram:0007cca8  ld.h 0x0[r9],r16
ram:0007ccac  mov r16,r17
ram:0007ccae  add r29,r17
ram:0007ccb0  mov r17,r6
ram:0007ccb2  movea 0x188,r29,r14
ram:0007ccb6  addi 0x330,r14,r15
ram:0007ccba  mov r15,r7
ram:0007ccbc  ld.w 0x4[r9],r13
ram:0007ccc0  mov 0x7ccc8,lp
ram:0007ccc6  jmp [r13]
ram:0007ccc8  ld.w 0x0[r29],r9
ram:0007cccc  addi 0x70,r9,r9
ram:0007ccd0  ld.h 0x0[r9],r11
ram:0007ccd4  mov r11,r12
ram:0007ccd6  add r29,r12
ram:0007ccd8  mov r12,r6
ram:0007ccda  movea 0x188,r29,r17
ram:0007ccde  addi 0x440,r17,r10
ram:0007cce2  mov r10,r7
ram:0007cce4  ld.w 0x4[r9],r16
ram:0007cce8  mov 0x7ccf0,lp
ram:0007ccee  jmp [r16]
ram:0007ccf0  mov r29,r6
ram:0007ccf2  movea 0x764,r29,r7
ram:0007ccf6  jarl 0x0007cba8,lp
ram:0007ccfa  mov r29,r6
ram:0007ccfc  movea 0x974,r29,r7
ram:0007cd00  jarl 0x0007cb1a,lp
ram:0007cd04  ld.w 0x4[sp],lp
ram:0007cd08  ld.w 0x0[sp],r29
ram:0007cd0c  add 0x8,sp
ram:0007cd0e  jmp [lp]
*/
