// furucomm_user_of_node @ ram:0006ce80  (196 bytes)

/* (node) Function unit that shows this node */

undefined4 furucomm_user_of_node(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = 1 << (param_1 & 0x1f) & 0xffff;
  if ((uVar2 & DAT_ram_010aa428) == 0) {
    if ((uVar2 & DAT_ram_010aa42c) == 0) {
      if ((uVar2 & DAT_ram_010aa424) == 0) {
        if ((uVar2 & DAT_ram_010aa422) == 0) {
          if ((uVar2 & DAT_ram_010aa426) == 0) {
            if ((uVar2 & DAT_ram_010aa42a) != 0) {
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
ram:0006ce80  mov 0x0,r9
ram:0006ce82  mov r6,r17
ram:0006ce84  zxb r17
ram:0006ce86  mov r17,r16
ram:0006ce88  mov 0x1,r14
ram:0006ce8a  mov r14,r15
ram:0006ce8c  shl r16,r15
ram:0006ce90  mov r15,r13
ram:0006ce92  zxh r13
ram:0006ce94  movhi 0x10b,r0,r12
ram:0006ce98  ld.hu -0x5bd8[r12],r12
ram:0006ce9c  mov r13,r11
ram:0006ce9e  mov r11,r10
ram:0006cea0  and r12,r10
ram:0006cea2  cmp r0,r10
ram:0006cea4  be 0x0006ceb0
ram:0006cea6  mov 0x1,r9
ram:0006cea8  mov 0x1,r17
ram:0006ceaa  st.w r17,0x0[r7]
ram:0006ceae  br 0x0006cf3a
ram:0006ceb0  LAB_ram_0006ceb0: movhi 0x10b,r0,r16
ram:0006ceb4  ld.hu -0x5bd4[r16],r16
ram:0006ceb8  mov r13,r15
ram:0006ceba  mov r15,r14
ram:0006cebc  and r16,r14
ram:0006cebe  cmp r0,r14
ram:0006cec0  be 0x0006cecc
ram:0006cec2  mov 0x1,r9
ram:0006cec4  mov 0x2,r13
ram:0006cec6  st.w r13,0x0[r7]
ram:0006ceca  br 0x0006cf3a
ram:0006cecc  LAB_ram_0006cecc: movhi 0x10b,r0,r12
ram:0006ced0  ld.hu -0x5bdc[r12],r12
ram:0006ced4  mov r13,r11
ram:0006ced6  mov r11,r10
ram:0006ced8  and r12,r10
ram:0006ceda  cmp r0,r10
ram:0006cedc  be 0x0006cee8
ram:0006cede  mov 0x1,r9
ram:0006cee0  mov 0x8,r17
ram:0006cee2  st.w r17,0x0[r7]
ram:0006cee6  br 0x0006cf3a
ram:0006cee8  LAB_ram_0006cee8: movhi 0x10b,r0,r16
ram:0006ceec  ld.hu -0x5bde[r16],r16
ram:0006cef0  mov r13,r15
ram:0006cef2  mov r15,r14
ram:0006cef4  and r16,r14
ram:0006cef6  cmp r0,r14
ram:0006cef8  be 0x0006cf04
ram:0006cefa  mov 0x1,r9
ram:0006cefc  mov 0x6,r13
ram:0006cefe  st.w r13,0x0[r7]
ram:0006cf02  br 0x0006cf3a
ram:0006cf04  LAB_ram_0006cf04: movhi 0x10b,r0,r12
ram:0006cf08  ld.hu -0x5bda[r12],r12
ram:0006cf0c  mov r13,r11
ram:0006cf0e  mov r11,r10
ram:0006cf10  and r12,r10
ram:0006cf12  cmp r0,r10
ram:0006cf14  be 0x0006cf20
ram:0006cf16  mov 0x1,r9
ram:0006cf18  mov 0x7,r17
ram:0006cf1a  st.w r17,0x0[r7]
ram:0006cf1e  br 0x0006cf3a
ram:0006cf20  LAB_ram_0006cf20: movhi 0x10b,r0,r16
ram:0006cf24  ld.hu -0x5bd6[r16],r16
ram:0006cf28  mov r13,r15
ram:0006cf2a  mov r15,r14
ram:0006cf2c  and r16,r14
ram:0006cf2e  cmp r0,r14
ram:0006cf30  be 0x0006cf3a
ram:0006cf32  mov 0x1,r9
ram:0006cf34  mov 0xd,r13
ram:0006cf36  st.w r13,0x0[r7]
ram:0006cf3a  LAB_ram_0006cf3a: mov r9,r12
ram:0006cf3c  mov r12,r11
ram:0006cf3e  zxb r11
ram:0006cf40  mov r11,r10
ram:0006cf42  jmp [lp]
*/
