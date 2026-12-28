// cputime_task @ ram:0003ae44  (310 bytes)

/* (task) Counters */

undefined4
cputime_task(undefined4 param_1,short param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  *param_3 = *(undefined4 *)(&DAT_ram_010e6c04 + param_2 * 0x27c);
  *param_4 = *(undefined4 *)(&DAT_ram_010e6c08 + param_2 * 0x27c);
  *param_5 = *(undefined4 *)(&DAT_ram_010e6bf0 + param_2 * 0x27c);
  param_5[1] = *(undefined4 *)(&DAT_ram_010e6bf4 + param_2 * 0x27c);
  *param_6 = *(undefined4 *)(&DAT_ram_010e6bf8 + param_2 * 0x27c);
  param_6[1] = *(undefined4 *)(&DAT_ram_010e6bfc + param_2 * 0x27c);
  *param_7 = *(undefined4 *)(&DAT_ram_010e6c00 + param_2 * 0x27c);
  cputime_add(param_1,*(undefined4 *)(&DAT_ram_010e6bf8 + param_2 * 0x27c),
              *(undefined4 *)(&DAT_ram_010e6bfc + param_2 * 0x27c),
              *(undefined4 *)(&DAT_ram_010e6bf0 + param_2 * 0x27c),
              *(undefined4 *)(&DAT_ram_010e6bf4 + param_2 * 0x27c));
  return param_1;
}


/* ---- disassembly ----
ram:0003ae44  addi -0x1c,sp,sp
ram:0003ae48  st.w lp,0x18[sp]
ram:0003ae4c  st.w r25,0x14[sp]
ram:0003ae50  st.w r26,0x10[sp]
ram:0003ae54  st.w r27,0xc[sp]
ram:0003ae58  st.w r28,0x8[sp]
ram:0003ae5c  st.w r29,0x4[sp]
ram:0003ae60  mov r6,r29
ram:0003ae62  mov r7,lp
ram:0003ae64  mov r8,r10
ram:0003ae66  mov r9,r28
ram:0003ae68  ld.w 0x1c[sp],r27
ram:0003ae6c  ld.w 0x20[sp],r26
ram:0003ae70  ld.w 0x24[sp],r25
ram:0003ae74  mov lp,r17
ram:0003ae76  sxh r17
ram:0003ae78  mulhi 0x27c,r17,r16
ram:0003ae7c  mov 0x10e6be8,r14
ram:0003ae82  mov r16,r15
ram:0003ae84  add r14,r15
ram:0003ae86  ld.w 0x1c[r15],r13
ram:0003ae8a  st.w r13,0x0[r10]
ram:0003ae8e  mov lp,r12
ram:0003ae90  sxh r12
ram:0003ae92  mulhi 0x27c,r12,r11
ram:0003ae96  mov 0x10e6be8,r17
ram:0003ae9c  mov r11,r10
ram:0003ae9e  add r17,r10
ram:0003aea0  ld.w 0x20[r10],r16
ram:0003aea4  st.w r16,0x0[r28]
ram:0003aea8  mov lp,r15
ram:0003aeaa  sxh r15
ram:0003aeac  mulhi 0x27c,r15,r14
ram:0003aeb0  mov 0x10e6be8,r12
ram:0003aeb6  mov r14,r13
ram:0003aeb8  add r12,r13
ram:0003aeba  movea 0x8,r13,r11
ram:0003aebe  mov r27,r10
ram:0003aec0  ld.w 0x0[r11],r17
ram:0003aec4  st.w r17,0x0[r10]
ram:0003aec8  ld.w 0x4[r11],r16
ram:0003aecc  st.w r16,0x4[r10]
ram:0003aed0  mov lp,r15
ram:0003aed2  sxh r15
ram:0003aed4  mulhi 0x27c,r15,r14
ram:0003aed8  mov 0x10e6be8,r12
ram:0003aede  mov r14,r13
ram:0003aee0  add r12,r13
ram:0003aee2  movea 0x10,r13,r11
ram:0003aee6  mov r26,r10
ram:0003aee8  ld.w 0x0[r11],r17
ram:0003aeec  st.w r17,0x0[r10]
ram:0003aef0  ld.w 0x4[r11],r16
ram:0003aef4  st.w r16,0x4[r10]
ram:0003aef8  mov lp,r15
ram:0003aefa  sxh r15
ram:0003aefc  mulhi 0x27c,r15,r14
ram:0003af00  mov 0x10e6be8,r12
ram:0003af06  mov r14,r13
ram:0003af08  add r12,r13
ram:0003af0a  ld.w 0x18[r13],r11
ram:0003af0e  st.w r11,0x0[r25]
ram:0003af12  mov r29,r6
ram:0003af14  mov lp,r10
ram:0003af16  sxh r10
ram:0003af18  mulhi 0x27c,r10,r17
ram:0003af1c  mov 0x10e6be8,r15
ram:0003af22  mov r17,r16
ram:0003af24  add r15,r16
ram:0003af26  movea 0x10,r16,r10
ram:0003af2a  ld.w 0x0[r10],r7
ram:0003af2e  ld.w 0x4[r10],r8
ram:0003af32  mov lp,r14
ram:0003af34  sxh r14
ram:0003af36  mulhi 0x27c,r14,r13
ram:0003af3a  mov 0x10e6be8,r11
ram:0003af40  mov r13,r12
ram:0003af42  add r11,r12
ram:0003af44  movea 0x8,r12,r10
ram:0003af48  ld.w 0x0[r10],r9
ram:0003af4c  ld.w 0xc[r12],r10
ram:0003af50  st.w r10,0x0[sp]
ram:0003af54  jarl 0x000386ce,lp
ram:0003af58  mov r29,r11
ram:0003af5a  mov r11,r10
ram:0003af5c  ld.w 0x18[sp],lp
ram:0003af60  ld.w 0x4[sp],r29
ram:0003af64  ld.w 0x8[sp],r28
ram:0003af68  ld.w 0xc[sp],r27
ram:0003af6c  ld.w 0x10[sp],r26
ram:0003af70  ld.w 0x14[sp],r25
ram:0003af74  addi 0x1c,sp,sp
ram:0003af78  jmp [lp]
*/
