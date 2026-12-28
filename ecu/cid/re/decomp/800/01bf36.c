// diag_28 @ ram:0001bf36  (158 bytes)

/* Service 28: normal frames off; answer 68 */

undefined4 diag_28(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_01083938 + 8) == 1) {
    if (DAT_ram_01083960 == '\0') {
      comm_state_event(4);
      DAT_ram_0108395e = 1;
      DAT_ram_0108395f = 1;
      diag_disable_comm();
      DAT_ram_0108394e = 0x1f9;
      *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
      DAT_ram_01083984 = 1;
      DAT_ram_0108398b = 1;
      uVar1 = 0x300;
    }
    else {
      uVar1 = 0x222;
    }
  }
  else {
    uVar1 = 0x212;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001bf36  add -0x4,sp
ram:0001bf38  st.w lp,0x0[sp]
ram:0001bf3c  movhi 0x108,r0,r17
ram:0001bf40  ld.w 0x3938[r17],r17
ram:0001bf44  ld.hu 0x8[r17],r16
ram:0001bf48  cmp 0x1,r16
ram:0001bf4a  be 0x0001bf52
ram:0001bf4c  movea 0x212,r0,r11
ram:0001bf50  br 0x0001bfca
ram:0001bf52  LAB_ram_0001bf52: movhi 0x108,r0,r15
ram:0001bf56  ld.bu 0x3960[r15],r15
ram:0001bf5a  cmp r0,r15
ram:0001bf5c  be 0x0001bf64
ram:0001bf5e  movea 0x222,r0,r11
ram:0001bf62  br 0x0001bfca
ram:0001bf64  LAB_ram_0001bf64: mov 0x4,r6
ram:0001bf66  jarl 0x00023dc6,lp
ram:0001bf6a  mov 0x1,r14
ram:0001bf6c  movhi 0x108,r0,r1
ram:0001bf70  st.b r14,0x395e[r1]
ram:0001bf74  mov 0x1,r13
ram:0001bf76  movhi 0x108,r0,r1
ram:0001bf7a  st.b r13,0x395f[r1]
ram:0001bf7e  jarl 0x0003e610,lp
ram:0001bf82  movea 0x1f9,r0,r12
ram:0001bf86  movhi 0x108,r0,r1
ram:0001bf8a  st.h r12,0x394e[r1]
ram:0001bf8e  movhi 0x108,r0,r11
ram:0001bf92  ld.w 0x3980[r11],r11
ram:0001bf96  movhi 0x108,r0,r10
ram:0001bf9a  ld.w 0x3938[r10],r10
ram:0001bf9e  ld.w 0x4[r10],r17
ram:0001bfa2  ld.bu 0x0[r17],r16
ram:0001bfa6  ori 0x40,r16,r15
ram:0001bfaa  mov r15,r14
ram:0001bfac  zxb r14
ram:0001bfae  st.b r14,0x0[r11]
ram:0001bfb2  mov 0x1,r13
ram:0001bfb4  movhi 0x108,r0,r1
ram:0001bfb8  st.h r13,0x3984[r1]
ram:0001bfbc  mov 0x1,r12
ram:0001bfbe  movhi 0x108,r0,r1
ram:0001bfc2  st.b r12,0x398b[r1]
ram:0001bfc6  movea 0x300,r0,r11
ram:0001bfca  LAB_ram_0001bfca: mov r11,r10
ram:0001bfcc  ld.w 0x0[sp],lp
ram:0001bfd0  add 0x4,sp
ram:0001bfd2  jmp [lp]
*/
