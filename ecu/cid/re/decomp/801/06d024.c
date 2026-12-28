// furucomm_user_of_node @ ram:0006d024  (196 bytes)

/* (node) Function unit that shows this node */

undefined4 furucomm_user_of_node(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = 1 << (param_1 & 0x1f) & 0xffff;
  if ((uVar2 & DAT_ram_010aa554) == 0) {
    if ((uVar2 & DAT_ram_010aa558) == 0) {
      if ((uVar2 & DAT_ram_010aa550) == 0) {
        if ((uVar2 & DAT_ram_010aa54e) == 0) {
          if ((uVar2 & DAT_ram_010aa552) == 0) {
            if ((uVar2 & DAT_ram_010aa556) != 0) {
              uVar1 = 1;
              *param_2 = 0xd;
            }
          }
          else {
            uVar1 = 1;
            *param_2 = 7;
          }
        }
        else {
          uVar1 = 1;
          *param_2 = 6;
        }
      }
      else {
        uVar1 = 1;
        *param_2 = 8;
      }
    }
    else {
      uVar1 = 1;
      *param_2 = 2;
    }
  }
  else {
    uVar1 = 1;
    *param_2 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006d024  mov 0x0,r9
ram:0006d026  mov r6,r17
ram:0006d028  zxb r17
ram:0006d02a  mov r17,r16
ram:0006d02c  mov 0x1,r14
ram:0006d02e  mov r14,r15
ram:0006d030  shl r16,r15
ram:0006d034  mov r15,r13
ram:0006d036  zxh r13
ram:0006d038  movhi 0x10b,r0,r12
ram:0006d03c  ld.hu -0x5aac[r12],r12
ram:0006d040  mov r13,r11
ram:0006d042  mov r11,r10
ram:0006d044  and r12,r10
ram:0006d046  cmp r0,r10
ram:0006d048  be 0x0006d054
ram:0006d04a  mov 0x1,r9
ram:0006d04c  mov 0x1,r17
ram:0006d04e  st.w r17,0x0[r7]
ram:0006d052  br 0x0006d0de
ram:0006d054  LAB_ram_0006d054: movhi 0x10b,r0,r16
ram:0006d058  ld.hu -0x5aa8[r16],r16
ram:0006d05c  mov r13,r15
ram:0006d05e  mov r15,r14
ram:0006d060  and r16,r14
ram:0006d062  cmp r0,r14
ram:0006d064  be 0x0006d070
ram:0006d066  mov 0x1,r9
ram:0006d068  mov 0x2,r13
ram:0006d06a  st.w r13,0x0[r7]
ram:0006d06e  br 0x0006d0de
ram:0006d070  LAB_ram_0006d070: movhi 0x10b,r0,r12
ram:0006d074  ld.hu -0x5ab0[r12],r12
ram:0006d078  mov r13,r11
ram:0006d07a  mov r11,r10
ram:0006d07c  and r12,r10
ram:0006d07e  cmp r0,r10
ram:0006d080  be 0x0006d08c
ram:0006d082  mov 0x1,r9
ram:0006d084  mov 0x8,r17
ram:0006d086  st.w r17,0x0[r7]
ram:0006d08a  br 0x0006d0de
ram:0006d08c  LAB_ram_0006d08c: movhi 0x10b,r0,r16
ram:0006d090  ld.hu -0x5ab2[r16],r16
ram:0006d094  mov r13,r15
ram:0006d096  mov r15,r14
ram:0006d098  and r16,r14
ram:0006d09a  cmp r0,r14
ram:0006d09c  be 0x0006d0a8
ram:0006d09e  mov 0x1,r9
ram:0006d0a0  mov 0x6,r13
ram:0006d0a2  st.w r13,0x0[r7]
ram:0006d0a6  br 0x0006d0de
ram:0006d0a8  LAB_ram_0006d0a8: movhi 0x10b,r0,r12
ram:0006d0ac  ld.hu -0x5aae[r12],r12
ram:0006d0b0  mov r13,r11
ram:0006d0b2  mov r11,r10
ram:0006d0b4  and r12,r10
ram:0006d0b6  cmp r0,r10
ram:0006d0b8  be 0x0006d0c4
ram:0006d0ba  mov 0x1,r9
ram:0006d0bc  mov 0x7,r17
ram:0006d0be  st.w r17,0x0[r7]
ram:0006d0c2  br 0x0006d0de
ram:0006d0c4  LAB_ram_0006d0c4: movhi 0x10b,r0,r16
ram:0006d0c8  ld.hu -0x5aaa[r16],r16
ram:0006d0cc  mov r13,r15
ram:0006d0ce  mov r15,r14
ram:0006d0d0  and r16,r14
ram:0006d0d2  cmp r0,r14
ram:0006d0d4  be 0x0006d0de
ram:0006d0d6  mov 0x1,r9
ram:0006d0d8  mov 0xd,r13
ram:0006d0da  st.w r13,0x0[r7]
ram:0006d0de  LAB_ram_0006d0de: mov r9,r12
ram:0006d0e0  mov r12,r11
ram:0006d0e2  zxb r11
ram:0006d0e4  mov r11,r10
ram:0006d0e6  jmp [lp]
*/
