// cputime_task @ ram:0003ae26  (310 bytes)

/* (task) Counters */

undefined4
cputime_task(undefined4 param_1,short param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  *param_3 = *(undefined4 *)(&DAT_ram_010e62dc + param_2 * 0x27c);
  *param_4 = *(undefined4 *)(&DAT_ram_010e62e0 + param_2 * 0x27c);
  *param_5 = *(undefined4 *)(&DAT_ram_010e62c8 + param_2 * 0x27c);
  param_5[1] = *(undefined4 *)(&DAT_ram_010e62cc + param_2 * 0x27c);
  *param_6 = *(undefined4 *)(&DAT_ram_010e62d0 + param_2 * 0x27c);
  param_6[1] = *(undefined4 *)(&DAT_ram_010e62d4 + param_2 * 0x27c);
  *param_7 = *(undefined4 *)(&DAT_ram_010e62d8 + param_2 * 0x27c);
  cputime_add(param_1,*(undefined4 *)(&DAT_ram_010e62d0 + param_2 * 0x27c),
              *(undefined4 *)(&DAT_ram_010e62d4 + param_2 * 0x27c),
              *(undefined4 *)(&DAT_ram_010e62c8 + param_2 * 0x27c),
              *(undefined4 *)(&DAT_ram_010e62cc + param_2 * 0x27c));
  return param_1;
}


/* ---- disassembly ----
ram:0003ae26  addi -0x1c,sp,sp
ram:0003ae2a  st.w lp,0x18[sp]
ram:0003ae2e  st.w r25,0x14[sp]
ram:0003ae32  st.w r26,0x10[sp]
ram:0003ae36  st.w r27,0xc[sp]
ram:0003ae3a  st.w r28,0x8[sp]
ram:0003ae3e  st.w r29,0x4[sp]
ram:0003ae42  mov r6,r29
ram:0003ae44  mov r7,lp
ram:0003ae46  mov r8,r10
ram:0003ae48  mov r9,r28
ram:0003ae4a  ld.w 0x1c[sp],r27
ram:0003ae4e  ld.w 0x20[sp],r26
ram:0003ae52  ld.w 0x24[sp],r25
ram:0003ae56  mov lp,r17
ram:0003ae58  sxh r17
ram:0003ae5a  mulhi 0x27c,r17,r16
ram:0003ae5e  mov 0x10e62c0,r14
ram:0003ae64  mov r16,r15
ram:0003ae66  add r14,r15
ram:0003ae68  ld.w 0x1c[r15],r13
ram:0003ae6c  st.w r13,0x0[r10]
ram:0003ae70  mov lp,r12
ram:0003ae72  sxh r12
ram:0003ae74  mulhi 0x27c,r12,r11
ram:0003ae78  mov 0x10e62c0,r17
ram:0003ae7e  mov r11,r10
ram:0003ae80  add r17,r10
ram:0003ae82  ld.w 0x20[r10],r16
ram:0003ae86  st.w r16,0x0[r28]
ram:0003ae8a  mov lp,r15
ram:0003ae8c  sxh r15
ram:0003ae8e  mulhi 0x27c,r15,r14
ram:0003ae92  mov 0x10e62c0,r12
ram:0003ae98  mov r14,r13
ram:0003ae9a  add r12,r13
ram:0003ae9c  movea 0x8,r13,r11
ram:0003aea0  mov r27,r10
ram:0003aea2  ld.w 0x0[r11],r17
ram:0003aea6  st.w r17,0x0[r10]
ram:0003aeaa  ld.w 0x4[r11],r16
ram:0003aeae  st.w r16,0x4[r10]
ram:0003aeb2  mov lp,r15
ram:0003aeb4  sxh r15
ram:0003aeb6  mulhi 0x27c,r15,r14
ram:0003aeba  mov 0x10e62c0,r12
ram:0003aec0  mov r14,r13
ram:0003aec2  add r12,r13
ram:0003aec4  movea 0x10,r13,r11
ram:0003aec8  mov r26,r10
ram:0003aeca  ld.w 0x0[r11],r17
ram:0003aece  st.w r17,0x0[r10]
ram:0003aed2  ld.w 0x4[r11],r16
ram:0003aed6  st.w r16,0x4[r10]
ram:0003aeda  mov lp,r15
ram:0003aedc  sxh r15
ram:0003aede  mulhi 0x27c,r15,r14
ram:0003aee2  mov 0x10e62c0,r12
ram:0003aee8  mov r14,r13
ram:0003aeea  add r12,r13
ram:0003aeec  ld.w 0x18[r13],r11
ram:0003aef0  st.w r11,0x0[r25]
ram:0003aef4  mov r29,r6
ram:0003aef6  mov lp,r10
ram:0003aef8  sxh r10
ram:0003aefa  mulhi 0x27c,r10,r17
ram:0003aefe  mov 0x10e62c0,r15
ram:0003af04  mov r17,r16
ram:0003af06  add r15,r16
ram:0003af08  movea 0x10,r16,r10
ram:0003af0c  ld.w 0x0[r10],r7
ram:0003af10  ld.w 0x4[r10],r8
ram:0003af14  mov lp,r14
ram:0003af16  sxh r14
ram:0003af18  mulhi 0x27c,r14,r13
ram:0003af1c  mov 0x10e62c0,r11
ram:0003af22  mov r13,r12
ram:0003af24  add r11,r12
ram:0003af26  movea 0x8,r12,r10
ram:0003af2a  ld.w 0x0[r10],r9
ram:0003af2e  ld.w 0xc[r12],r10
ram:0003af32  st.w r10,0x0[sp]
ram:0003af36  jarl 0x000386bc,lp
ram:0003af3a  mov r29,r11
ram:0003af3c  mov r11,r10
ram:0003af3e  ld.w 0x18[sp],lp
ram:0003af42  ld.w 0x4[sp],r29
ram:0003af46  ld.w 0x8[sp],r28
ram:0003af4a  ld.w 0xc[sp],r27
ram:0003af4e  ld.w 0x10[sp],r26
ram:0003af52  ld.w 0x14[sp],r25
ram:0003af56  addi 0x1c,sp,sp
ram:0003af5a  jmp [lp]
*/
