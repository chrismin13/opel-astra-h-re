// tp_send_flow_control @ ram:00022e38  (220 bytes)

/* ISO-TP: sends the flow control frame */

void tp_send_flow_control(undefined4 *param_1,char param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  piVar4 = (int *)*param_1;
  iVar3 = piVar4[9];
  puVar1 = (undefined1 *)((int)param_1 + 0x1d);
  if ((param_1[3] != 2) && (param_1[3] != 3)) {
    param_1[3] = 1;
    if (iVar3 == 2) {
      iVar2 = 1;
      *puVar1 = *(undefined1 *)(*piVar4 + 10);
    }
    else if (iVar3 == 3) {
      iVar2 = 1;
      *puVar1 = *(undefined1 *)(*piVar4 + 0xc);
    }
    puVar1[iVar2] = param_2 + '0';
    puVar1[iVar2 + 1] = (char)piVar4[1];
    puVar1[iVar2 + 2] = *(undefined1 *)((int)piVar4 + 5);
    puVar1[iVar2 + 3] = 0;
    *(char *)((int)param_1 + 0x37) = (char)iVar2 + '\x04';
    iVar2 = tp_transmit(param_1,1);
    if (iVar2 != 0) {
      param_1[3] = 2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00022e38  add -0xc,sp
ram:00022e3a  st.w lp,0x8[sp]
ram:00022e3e  st.w r28,0x4[sp]
ram:00022e42  st.w r29,0x0[sp]
ram:00022e46  mov r6,r29
ram:00022e48  mov r7,r28
ram:00022e4a  zxb r28
ram:00022e4c  mov 0x0,r9
ram:00022e4e  ld.w 0x0[r29],lp
ram:00022e52  ld.w 0x24[lp],r10
ram:00022e56  movea 0x1d,r29,r8
ram:00022e5a  ld.w 0xc[r29],r17
ram:00022e5e  cmp 0x2,r17
ram:00022e60  be 0x00022f04
ram:00022e62  ld.w 0xc[r29],r16
ram:00022e66  cmp 0x3,r16
ram:00022e68  be 0x00022f04
ram:00022e6a  mov 0x1,r15
ram:00022e6c  st.w r15,0xc[r29]
ram:00022e70  cmp 0x2,r10
ram:00022e72  bne 0x00022e8c
ram:00022e74  mov r9,r10
ram:00022e76  add 0x1,r9
ram:00022e78  zxb r9
ram:00022e7a  mov r10,r14
ram:00022e7c  add r8,r14
ram:00022e7e  ld.w 0x0[lp],r13
ram:00022e82  ld.bu 0xa[r13],r12
ram:00022e86  st.b r12,0x0[r14]
ram:00022e8a  br 0x00022ea6
ram:00022e8c  LAB_ram_00022e8c: cmp 0x3,r10
ram:00022e8e  bne 0x00022ea6
ram:00022e90  mov r9,r10
ram:00022e92  add 0x1,r9
ram:00022e94  zxb r9
ram:00022e96  mov r10,r11
ram:00022e98  add r8,r11
ram:00022e9a  ld.w 0x0[lp],r10
ram:00022e9e  ld.bu 0xc[r10],r17
ram:00022ea2  st.b r17,0x0[r11]
ram:00022ea6  LAB_ram_00022ea6: mov r9,r10
ram:00022ea8  add 0x1,r9
ram:00022eaa  zxb r9
ram:00022eac  mov r10,r16
ram:00022eae  add r8,r16
ram:00022eb0  mov r28,r15
ram:00022eb2  addi 0x30,r15,r14
ram:00022eb6  mov r14,r13
ram:00022eb8  zxb r13
ram:00022eba  st.b r13,0x0[r16]
ram:00022ebe  mov r9,r10
ram:00022ec0  add 0x1,r9
ram:00022ec2  zxb r9
ram:00022ec4  mov r10,r12
ram:00022ec6  add r8,r12
ram:00022ec8  ld.bu 0x4[lp],r11
ram:00022ecc  st.b r11,0x0[r12]
ram:00022ed0  mov r9,r10
ram:00022ed2  add 0x1,r9
ram:00022ed4  zxb r9
ram:00022ed6  add r8,r10
ram:00022ed8  ld.bu 0x5[lp],r17
ram:00022edc  st.b r17,0x0[r10]
ram:00022ee0  mov r9,r10
ram:00022ee2  add 0x1,r9
ram:00022ee4  zxb r9
ram:00022ee6  mov r10,r16
ram:00022ee8  add r8,r16
ram:00022eea  st.b r0,0x0[r16]
ram:00022eee  st.b r9,0x37[r29]
ram:00022ef2  mov r29,r6
ram:00022ef4  mov 0x1,r7
ram:00022ef6  jarl 0x00022f14,lp
ram:00022efa  cmp r0,r10
ram:00022efc  be 0x00022f04
ram:00022efe  mov 0x2,r15
ram:00022f00  st.w r15,0xc[r29]
ram:00022f04  LAB_ram_00022f04: ld.w 0x8[sp],lp
ram:00022f08  ld.w 0x0[sp],r29
ram:00022f0c  ld.w 0x4[sp],r28
ram:00022f10  add 0xc,sp
ram:00022f12  jmp [lp]
*/
