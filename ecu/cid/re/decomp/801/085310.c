// CCcMessage_Setup @ ram:00085310  (150 bytes)

/* Takes priority class, priority, popup and display number of message 1-46 from the tables */

undefined4 CCcMessage_Setup(byte *param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 != 0) && (param_2 < 0x2f)) {
    *(undefined4 *)(param_1 + 0xc) =
         *(undefined4 *)(&DAT_ram_000d4a70 + (uint)(byte)(param_2 - 1) * 4);
    param_1[9] = (&DAT_ram_000d4a40)[(byte)(param_2 - 1)];
    *param_1 = param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(&DAT_ram_000d4878 + (uint)*param_1 * 8);
    param_1[8] = *(byte *)(&PTR_CCcMessageAxle_PreparePopup_ram_000d487c + (uint)*param_1 * 2);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085310  zxb r7
ram:00085312  mov 0x0,r10
ram:00085314  mov r7,r17
ram:00085316  cmp 0x1,r17
ram:00085318  bc 0x0008539c
ram:0008531a  mov r7,r16
ram:0008531c  addi -0x2f,r16,r0
ram:00085320  bc 0x0008539c
ram:00085322  mov r7,r15
ram:00085324  addi -0x1,r15,r14
ram:00085328  mov r14,r13
ram:0008532a  zxb r13
ram:0008532c  mov r13,r11
ram:0008532e  shl 0x2,r11
ram:00085330  mov r11,r12
ram:00085332  mov 0xd4a70,r17
ram:00085338  mov r12,r10
ram:0008533a  add r17,r10
ram:0008533c  ld.w 0x0[r10],r16
ram:00085340  st.w r16,0xc[r6]
ram:00085344  mov 0xd4a40,r14
ram:0008534a  mov r13,r15
ram:0008534c  add r14,r15
ram:0008534e  ld.bu 0x0[r15],r13
ram:00085352  st.b r13,0x9[r6]
ram:00085356  st.b r7,0x0[r6]
ram:0008535a  mov 0xd4880,r11
ram:00085360  addi -0x8,r11,r12
ram:00085364  ld.bu 0x0[r6],r16
ram:00085368  mov r16,r17
ram:0008536a  shl 0x3,r17
ram:0008536c  mov r17,r10
ram:0008536e  mov r10,r15
ram:00085370  add r12,r15
ram:00085372  ld.w 0x0[r15],r14
ram:00085376  st.w r14,0x4[r6]
ram:0008537a  mov 0xd4880,r12
ram:00085380  addi -0x8,r12,r13
ram:00085384  ld.bu 0x0[r6],r17
ram:00085388  mov r17,r10
ram:0008538a  shl 0x3,r10
ram:0008538c  mov r10,r11
ram:0008538e  mov r11,r16
ram:00085390  add r13,r16
ram:00085392  ld.bu 0x4[r16],r15
ram:00085396  st.b r15,0x8[r6]
ram:0008539a  mov 0x1,r10
ram:0008539c  LAB_ram_0008539c: mov r10,r14
ram:0008539e  mov r14,r11
ram:000853a0  zxb r11
ram:000853a2  mov r11,r10
ram:000853a4  jmp [lp]
*/
