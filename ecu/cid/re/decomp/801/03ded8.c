// CPriorityTable_GetTop @ ram:0003ded8  (176 bytes)

/* First used place from the top: returns the number the unit asked for (not the aged place), unit,
   attributes */

undefined1 * CPriorityTable_GetTop(undefined1 *param_1,int param_2)

{
  uint uVar1;
  undefined1 local_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  local_3 = DAT_ram_000c5de0;
  uStack_2 = DAT_ram_000c5de1;
  uStack_1 = DAT_ram_000c5de2;
  uVar1 = 0;
  do {
    if (*(byte *)(param_2 + 100) <= uVar1) {
LAB_ram_0003df62:
      *param_1 = local_3;
      param_1[1] = uStack_2;
      param_1[2] = uStack_1;
      return param_1;
    }
    if (*(char *)(uVar1 * 0xc + param_2 + 0x6d) != '\0') {
      uStack_2 = *(undefined1 *)(uVar1 * 0xc + param_2 + 0x6d);
      local_3 = **(undefined1 **)(uVar1 * 4 + param_2);
      uStack_1 = *(undefined1 *)(uVar1 * 0xc + param_2 + 0x6f);
      goto LAB_ram_0003df62;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0003ded8  add -0x4,sp
ram:0003deda  mov 0xc5de0,r17
ram:0003dee0  movea 0x1,sp,r16
ram:0003dee4  ld.b 0x0[r17],r15
ram:0003dee8  st.b r15,0x0[r16]
ram:0003deec  ld.b 0x1[r17],r14
ram:0003def0  st.b r14,0x1[r16]
ram:0003def4  ld.b 0x2[r17],r13
ram:0003def8  st.b r13,0x2[r16]
ram:0003defc  mov 0x0,r9
ram:0003defe  br 0x0003df58
ram:0003df00  LAB_ram_0003df00: mulhi 0xc,r9,r12
ram:0003df04  movea 0x6c,r7,r10
ram:0003df08  mov r12,r11
ram:0003df0a  add r10,r11
ram:0003df0c  ld.bu 0x1[r11],r17
ram:0003df10  cmp r0,r17
ram:0003df12  be 0x0003df54
ram:0003df14  mulhi 0xc,r9,r16
ram:0003df18  movea 0x6c,r7,r14
ram:0003df1c  mov r16,r15
ram:0003df1e  add r14,r15
ram:0003df20  ld.bu 0x1[r15],r13
ram:0003df24  st.b r13,0x2[sp]
ram:0003df28  mov r9,r11
ram:0003df2a  shl 0x2,r11
ram:0003df2c  mov r11,r12
ram:0003df2e  mov r12,r10
ram:0003df30  add r7,r10
ram:0003df32  ld.w 0x0[r10],r10
ram:0003df36  ld.bu 0x0[r10],r17
ram:0003df3a  st.b r17,0x1[sp]
ram:0003df3e  mulhi 0xc,r9,r16
ram:0003df42  movea 0x6c,r7,r14
ram:0003df46  mov r16,r15
ram:0003df48  add r14,r15
ram:0003df4a  ld.bu 0x3[r15],r13
ram:0003df4e  st.b r13,0x3[sp]
ram:0003df52  br 0x0003df62
ram:0003df54  LAB_ram_0003df54: add 0x1,r9
ram:0003df56  zxb r9
ram:0003df58  LAB_ram_0003df58: mov r9,r12
ram:0003df5a  ld.bu 0x64[r7],r11
ram:0003df5e  cmp r11,r12
ram:0003df60  bc 0x0003df00
ram:0003df62  LAB_ram_0003df62: movea 0x1,sp,r10
ram:0003df66  mov r6,r17
ram:0003df68  ld.b 0x0[r10],r16
ram:0003df6c  st.b r16,0x0[r17]
ram:0003df70  ld.b 0x1[r10],r15
ram:0003df74  st.b r15,0x1[r17]
ram:0003df78  ld.b 0x2[r10],r14
ram:0003df7c  st.b r14,0x2[r17]
ram:0003df80  mov r6,r11
ram:0003df82  mov r11,r10
ram:0003df84  add 0x4,sp
ram:0003df86  jmp [lp]
*/
