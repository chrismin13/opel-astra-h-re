// CPriorityTable_GetTop @ ram:0003deba  (176 bytes)

/* First used place from the top: returns the number the unit asked for (not the aged place), unit,
   attributes */

undefined1 * CPriorityTable_GetTop(undefined1 *param_1,int param_2)

{
  uint uVar1;
  undefined1 local_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  local_3 = DAT_ram_000c4f14;
  uStack_2 = DAT_ram_000c4f15;
  uStack_1 = DAT_ram_000c4f16;
  uVar1 = 0;
  do {
    if (*(byte *)(param_2 + 100) <= uVar1) {
LAB_ram_0003df44:
      *param_1 = local_3;
      param_1[1] = uStack_2;
      param_1[2] = uStack_1;
      return param_1;
    }
    if (*(char *)(uVar1 * 0xc + param_2 + 0x6d) != '\0') {
      uStack_2 = *(undefined1 *)(uVar1 * 0xc + param_2 + 0x6d);
      local_3 = **(undefined1 **)(uVar1 * 4 + param_2);
      uStack_1 = *(undefined1 *)(uVar1 * 0xc + param_2 + 0x6f);
      goto LAB_ram_0003df44;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0003deba  add -0x4,sp
ram:0003debc  mov 0xc4f14,r17
ram:0003dec2  movea 0x1,sp,r16
ram:0003dec6  ld.b 0x0[r17],r15
ram:0003deca  st.b r15,0x0[r16]
ram:0003dece  ld.b 0x1[r17],r14
ram:0003ded2  st.b r14,0x1[r16]
ram:0003ded6  ld.b 0x2[r17],r13
ram:0003deda  st.b r13,0x2[r16]
ram:0003dede  mov 0x0,r9
ram:0003dee0  br 0x0003df3a
ram:0003dee2  LAB_ram_0003dee2: mulhi 0xc,r9,r12
ram:0003dee6  movea 0x6c,r7,r10
ram:0003deea  mov r12,r11
ram:0003deec  add r10,r11
ram:0003deee  ld.bu 0x1[r11],r17
ram:0003def2  cmp r0,r17
ram:0003def4  be 0x0003df36
ram:0003def6  mulhi 0xc,r9,r16
ram:0003defa  movea 0x6c,r7,r14
ram:0003defe  mov r16,r15
ram:0003df00  add r14,r15
ram:0003df02  ld.bu 0x1[r15],r13
ram:0003df06  st.b r13,0x2[sp]
ram:0003df0a  mov r9,r11
ram:0003df0c  shl 0x2,r11
ram:0003df0e  mov r11,r12
ram:0003df10  mov r12,r10
ram:0003df12  add r7,r10
ram:0003df14  ld.w 0x0[r10],r10
ram:0003df18  ld.bu 0x0[r10],r17
ram:0003df1c  st.b r17,0x1[sp]
ram:0003df20  mulhi 0xc,r9,r16
ram:0003df24  movea 0x6c,r7,r14
ram:0003df28  mov r16,r15
ram:0003df2a  add r14,r15
ram:0003df2c  ld.bu 0x3[r15],r13
ram:0003df30  st.b r13,0x3[sp]
ram:0003df34  br 0x0003df44
ram:0003df36  LAB_ram_0003df36: add 0x1,r9
ram:0003df38  zxb r9
ram:0003df3a  LAB_ram_0003df3a: mov r9,r12
ram:0003df3c  ld.bu 0x64[r7],r11
ram:0003df40  cmp r11,r12
ram:0003df42  bc 0x0003dee2
ram:0003df44  LAB_ram_0003df44: movea 0x1,sp,r10
ram:0003df48  mov r6,r17
ram:0003df4a  ld.b 0x0[r10],r16
ram:0003df4e  st.b r16,0x0[r17]
ram:0003df52  ld.b 0x1[r10],r15
ram:0003df56  st.b r15,0x1[r17]
ram:0003df5a  ld.b 0x2[r10],r14
ram:0003df5e  st.b r14,0x2[r17]
ram:0003df62  mov r6,r11
ram:0003df64  mov r11,r10
ram:0003df66  add 0x4,sp
ram:0003df68  jmp [lp]
*/
