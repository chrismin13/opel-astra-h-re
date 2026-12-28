// CPriorityTable_Delete @ ram:0003dde2  (216 bytes)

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
ram:0003dde2  add -0x10,sp
ram:0003dde4  st.w lp,0xc[sp]
ram:0003dde8  st.w r27,0x8[sp]
ram:0003ddec  st.w r28,0x4[sp]
ram:0003ddf0  st.w r29,0x0[sp]
ram:0003ddf4  mov r6,r29
ram:0003ddf6  mov r7,lp
ram:0003ddf8  zxb lp
ram:0003ddfa  zxb r8
ram:0003ddfc  mov r9,r27
ram:0003ddfe  zxb r27
ram:0003de00  ld.w 0x10[sp],r28
ram:0003de04  mov 0x0,r9
ram:0003de06  br 0x0003de8a
ram:0003de08  LAB_ram_0003de08: mov r27,r17
ram:0003de0a  cmp r0,r17
ram:0003de0c  be 0x0003de3a
ram:0003de0e  mov r29,r6
ram:0003de10  mov lp,r16
ram:0003de12  mov r16,r8
ram:0003de14  mov 0x1,r7
ram:0003de16  jarl 0x0003df6a,lp
ram:0003de1a  mov r10,r27
ram:0003de1c  mov r29,r6
ram:0003de1e  jarl 0x0003e340,lp
ram:0003de22  mov r27,r15
ram:0003de24  cmp r0,r15
ram:0003de26  be 0x0003de30
ram:0003de28  st.w r0,0x0[r28]
ram:0003de2c  mov 0x1,r11
ram:0003de2e  br 0x0003dea2
ram:0003de30  LAB_ram_0003de30: mov 0x1,r14
ram:0003de32  st.w r14,0x0[r28]
ram:0003de36  mov 0x0,r11
ram:0003de38  br 0x0003dea2
ram:0003de3a  LAB_ram_0003de3a: mov r9,r12
ram:0003de3c  shl 0x2,r12
ram:0003de3e  mov r12,r13
ram:0003de40  mov r13,r11
ram:0003de42  add r29,r11
ram:0003de44  ld.w 0x0[r11],r10
ram:0003de48  ld.bu 0x0[r10],r10
ram:0003de4c  mov r8,r17
ram:0003de4e  cmp r17,r10
ram:0003de50  bne 0x0003de86
ram:0003de52  mulhi 0xc,r9,r16
ram:0003de56  movea 0x6c,r29,r14
ram:0003de5a  mov r16,r15
ram:0003de5c  add r14,r15
ram:0003de5e  ld.bu 0x1[r15],r13
ram:0003de62  mov lp,r12
ram:0003de64  cmp r12,r13
ram:0003de66  bne 0x0003de86
ram:0003de68  mulhi 0xc,r9,r11
ram:0003de6c  movea 0x6c,r29,r17
ram:0003de70  mov r11,r10
ram:0003de72  add r17,r10
ram:0003de74  st.b r0,0x1[r10]
ram:0003de78  mov r29,r6
ram:0003de7a  jarl 0x0003e340,lp
ram:0003de7e  st.w r0,0x0[r28]
ram:0003de82  mov 0x1,r11
ram:0003de84  br 0x0003dea2
ram:0003de86  LAB_ram_0003de86: add 0x1,r9
ram:0003de88  zxb r9
ram:0003de8a  LAB_ram_0003de8a: mov r9,r16
ram:0003de8c  ld.bu 0x64[r29],r15
ram:0003de90  cmp r15,r16
ram:0003de92  bc 0x0003de08
ram:0003de94  mov r29,r6
ram:0003de96  jarl 0x0003e340,lp
ram:0003de9a  mov 0x1,r14
ram:0003de9c  st.w r14,0x0[r28]
ram:0003dea0  mov 0x0,r11
ram:0003dea2  LAB_ram_0003dea2: mov r11,r10
ram:0003dea4  ld.w 0xc[sp],lp
ram:0003dea8  ld.w 0x0[sp],r29
ram:0003deac  ld.w 0x4[sp],r28
ram:0003deb0  ld.w 0x8[sp],r27
ram:0003deb4  addi 0x10,sp,sp
ram:0003deb8  jmp [lp]
*/
