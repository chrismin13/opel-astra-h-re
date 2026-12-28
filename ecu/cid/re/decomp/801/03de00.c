// CPriorityTable_Delete @ ram:0003de00  (216 bytes)

/* Deletes the entry of a unit with this number (or all of the unit); reason 1 when there is none */

undefined4
CPriorityTable_Delete(int param_1,char param_2,char param_3,char param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 100) <= uVar1) {
      CPriorityTable_Log(param_1);
      *param_5 = 1;
      return 0;
    }
    if (param_4 != '\0') break;
    if ((**(char **)(uVar1 * 4 + param_1) == param_3) &&
       (*(char *)(uVar1 * 0xc + param_1 + 0x6d) == param_2)) {
      *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6d) = 0;
      CPriorityTable_Log(param_1);
      *param_5 = 0;
      return 1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  }
  iVar2 = CPriorityTable_DeleteWhere(param_1,1,param_2);
  CPriorityTable_Log(param_1);
  if (iVar2 != 0) {
    *param_5 = 0;
    return 1;
  }
  *param_5 = 1;
  return 0;
}


/* ---- disassembly ----
ram:0003de00  add -0x10,sp
ram:0003de02  st.w lp,0xc[sp]
ram:0003de06  st.w r27,0x8[sp]
ram:0003de0a  st.w r28,0x4[sp]
ram:0003de0e  st.w r29,0x0[sp]
ram:0003de12  mov r6,r29
ram:0003de14  mov r7,lp
ram:0003de16  zxb lp
ram:0003de18  zxb r8
ram:0003de1a  mov r9,r27
ram:0003de1c  zxb r27
ram:0003de1e  ld.w 0x10[sp],r28
ram:0003de22  mov 0x0,r9
ram:0003de24  br 0x0003dea8
ram:0003de26  LAB_ram_0003de26: mov r27,r17
ram:0003de28  cmp r0,r17
ram:0003de2a  be 0x0003de58
ram:0003de2c  mov r29,r6
ram:0003de2e  mov lp,r16
ram:0003de30  mov r16,r8
ram:0003de32  mov 0x1,r7
ram:0003de34  jarl 0x0003df88,lp
ram:0003de38  mov r10,r27
ram:0003de3a  mov r29,r6
ram:0003de3c  jarl 0x0003e35e,lp
ram:0003de40  mov r27,r15
ram:0003de42  cmp r0,r15
ram:0003de44  be 0x0003de4e
ram:0003de46  st.w r0,0x0[r28]
ram:0003de4a  mov 0x1,r11
ram:0003de4c  br 0x0003dec0
ram:0003de4e  LAB_ram_0003de4e: mov 0x1,r14
ram:0003de50  st.w r14,0x0[r28]
ram:0003de54  mov 0x0,r11
ram:0003de56  br 0x0003dec0
ram:0003de58  LAB_ram_0003de58: mov r9,r12
ram:0003de5a  shl 0x2,r12
ram:0003de5c  mov r12,r13
ram:0003de5e  mov r13,r11
ram:0003de60  add r29,r11
ram:0003de62  ld.w 0x0[r11],r10
ram:0003de66  ld.bu 0x0[r10],r10
ram:0003de6a  mov r8,r17
ram:0003de6c  cmp r17,r10
ram:0003de6e  bne 0x0003dea4
ram:0003de70  mulhi 0xc,r9,r16
ram:0003de74  movea 0x6c,r29,r14
ram:0003de78  mov r16,r15
ram:0003de7a  add r14,r15
ram:0003de7c  ld.bu 0x1[r15],r13
ram:0003de80  mov lp,r12
ram:0003de82  cmp r12,r13
ram:0003de84  bne 0x0003dea4
ram:0003de86  mulhi 0xc,r9,r11
ram:0003de8a  movea 0x6c,r29,r17
ram:0003de8e  mov r11,r10
ram:0003de90  add r17,r10
ram:0003de92  st.b r0,0x1[r10]
ram:0003de96  mov r29,r6
ram:0003de98  jarl 0x0003e35e,lp
ram:0003de9c  st.w r0,0x0[r28]
ram:0003dea0  mov 0x1,r11
ram:0003dea2  br 0x0003dec0
ram:0003dea4  LAB_ram_0003dea4: add 0x1,r9
ram:0003dea6  zxb r9
ram:0003dea8  LAB_ram_0003dea8: mov r9,r16
ram:0003deaa  ld.bu 0x64[r29],r15
ram:0003deae  cmp r15,r16
ram:0003deb0  bc 0x0003de26
ram:0003deb2  mov r29,r6
ram:0003deb4  jarl 0x0003e35e,lp
ram:0003deb8  mov 0x1,r14
ram:0003deba  st.w r14,0x0[r28]
ram:0003debe  mov 0x0,r11
ram:0003dec0  LAB_ram_0003dec0: mov r11,r10
ram:0003dec2  ld.w 0xc[sp],lp
ram:0003dec6  ld.w 0x0[sp],r29
ram:0003deca  ld.w 0x4[sp],r28
ram:0003dece  ld.w 0x8[sp],r27
ram:0003ded2  addi 0x10,sp,sp
ram:0003ded6  jmp [lp]
*/
