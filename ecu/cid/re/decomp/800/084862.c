// CCcMessage_Setup @ ram:00084862  (150 bytes)

/* Takes priority class, priority, popup and display number of message 1-46 from the tables */

undefined4 CCcMessage_Setup(byte *param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 != 0) && (param_2 < 0x2f)) {
    *(undefined4 *)(param_1 + 0xc) =
         *(undefined4 *)(&DAT_ram_000d38e0 + (uint)(byte)(param_2 - 1) * 4);
    param_1[9] = (&DAT_ram_000d38b0)[(byte)(param_2 - 1)];
    *param_1 = param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(&DAT_ram_000d36e8 + (uint)*param_1 * 8);
    param_1[8] = *(byte *)(&PTR_CCcMessageAxle_PreparePopup_ram_000d36ec + (uint)*param_1 * 2);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00084862  zxb r7
ram:00084864  mov 0x0,r10
ram:00084866  mov r7,r17
ram:00084868  cmp 0x1,r17
ram:0008486a  bc 0x000848ee
ram:0008486c  mov r7,r16
ram:0008486e  addi -0x2f,r16,r0
ram:00084872  bc 0x000848ee
ram:00084874  mov r7,r15
ram:00084876  addi -0x1,r15,r14
ram:0008487a  mov r14,r13
ram:0008487c  zxb r13
ram:0008487e  mov r13,r11
ram:00084880  shl 0x2,r11
ram:00084882  mov r11,r12
ram:00084884  mov 0xd38e0,r17
ram:0008488a  mov r12,r10
ram:0008488c  add r17,r10
ram:0008488e  ld.w 0x0[r10],r16
ram:00084892  st.w r16,0xc[r6]
ram:00084896  mov 0xd38b0,r14
ram:0008489c  mov r13,r15
ram:0008489e  add r14,r15
ram:000848a0  ld.bu 0x0[r15],r13
ram:000848a4  st.b r13,0x9[r6]
ram:000848a8  st.b r7,0x0[r6]
ram:000848ac  mov 0xd36f0,r11
ram:000848b2  addi -0x8,r11,r12
ram:000848b6  ld.bu 0x0[r6],r16
ram:000848ba  mov r16,r17
ram:000848bc  shl 0x3,r17
ram:000848be  mov r17,r10
ram:000848c0  mov r10,r15
ram:000848c2  add r12,r15
ram:000848c4  ld.w 0x0[r15],r14
ram:000848c8  st.w r14,0x4[r6]
ram:000848cc  mov 0xd36f0,r12
ram:000848d2  addi -0x8,r12,r13
ram:000848d6  ld.bu 0x0[r6],r17
ram:000848da  mov r17,r10
ram:000848dc  shl 0x3,r10
ram:000848de  mov r10,r11
ram:000848e0  mov r11,r16
ram:000848e2  add r13,r16
ram:000848e4  ld.bu 0x4[r16],r15
ram:000848e8  st.b r15,0x8[r6]
ram:000848ec  mov 0x1,r10
ram:000848ee  LAB_ram_000848ee: mov r10,r14
ram:000848f0  mov r14,r11
ram:000848f2  zxb r11
ram:000848f4  mov r11,r10
ram:000848f6  jmp [lp]
*/
