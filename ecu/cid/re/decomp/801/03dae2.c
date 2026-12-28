// CPriorityTable_Add @ ram:0003dae2  (430 bytes)

/* Puts a function unit on a place and replaces who was there; for a chain that ages it also clears
   the lower places of the same chain; reason 3 when the number does not exist */

undefined4
CPriorityTable_Add(int param_1,undefined1 param_2,char param_3,undefined1 param_4,undefined1 param_5
                  ,undefined1 param_6,char param_7,undefined4 *param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = CPriorityTable_FindLevel(param_1,param_3);
  if (uVar2 == 0x19) {
    CPriorityTable_Log(param_1);
    *param_8 = 3;
    uVar4 = 0;
  }
  else {
    if (param_7 != '\0') {
      CPriorityTable_DeleteWhere(param_1,2,0);
    }
    iVar3 = *(int *)(*(int *)(uVar2 * 4 + param_1) + 4);
    iVar3 = (**(code **)(iVar3 + 0x14))
                      ((int)*(short *)(iVar3 + 0x10) + *(int *)(uVar2 * 4 + param_1));
    uVar1 = uVar2;
    if (iVar3 != 0) {
      while (uVar1 = uVar1 + 1 & 0xff, uVar1 < *(byte *)(param_1 + 100)) {
        if (**(char **)(uVar1 * 4 + param_1) == param_3) {
          *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6d) = 0;
        }
      }
    }
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6f) = param_5;
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6e) = param_4;
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x6d) = param_2;
    *(undefined1 *)(uVar2 * 0xc + param_1 + 0x70) = param_6;
    *(uint *)(uVar2 * 0xc + param_1 + 0x74) = (uint)(DAT_ram_010d48d4 * 1000) / 1000;
    CPriorityTable_Log(param_1);
    *param_8 = 0;
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0003dae2  addi -0x28,sp,sp
ram:0003dae6  st.w lp,0x24[sp]
ram:0003daea  st.w r21,0x20[sp]
ram:0003daee  st.w r22,0x1c[sp]
ram:0003daf2  st.w r23,0x18[sp]
ram:0003daf6  st.w r24,0x14[sp]
ram:0003dafa  st.w r25,0x10[sp]
ram:0003dafe  st.w r26,0xc[sp]
ram:0003db02  st.w r27,0x8[sp]
ram:0003db06  st.w r28,0x4[sp]
ram:0003db0a  st.w r29,0x0[sp]
ram:0003db0e  mov r6,r29
ram:0003db10  mov r7,r26
ram:0003db12  zxb r26
ram:0003db14  mov r8,r27
ram:0003db16  zxb r27
ram:0003db18  mov r9,r25
ram:0003db1a  zxb r25
ram:0003db1c  ld.bu 0x28[sp],r23
ram:0003db20  ld.bu 0x2c[sp],r22
ram:0003db24  ld.bu 0x30[sp],r21
ram:0003db28  ld.w 0x34[sp],r24
ram:0003db2c  mov r29,r6
ram:0003db2e  mov r27,r17
ram:0003db30  mov r17,r7
ram:0003db32  jarl 0x0003daa4,lp
ram:0003db36  mov r10,r28
ram:0003db38  mov r28,r16
ram:0003db3a  addi -0x19,r16,r0
ram:0003db3e  bne 0x0003db44
ram:0003db40  jr 0x0003dc52
ram:0003db44  LAB_ram_0003db44: mov r21,r15
ram:0003db46  cmp r0,r15
ram:0003db48  be 0x0003db54
ram:0003db4a  mov r29,r6
ram:0003db4c  mov 0x2,r7
ram:0003db4e  mov 0x0,r8
ram:0003db50  jarl 0x0003df88,lp
ram:0003db54  LAB_ram_0003db54: mov r28,r13
ram:0003db56  shl 0x2,r13
ram:0003db58  mov r13,r14
ram:0003db5a  mov r14,r12
ram:0003db5c  add r29,r12
ram:0003db5e  ld.w 0x0[r12],r11
ram:0003db62  ld.w 0x4[r11],r11
ram:0003db66  addi 0x10,r11,r11
ram:0003db6a  mov r28,r17
ram:0003db6c  shl 0x2,r17
ram:0003db6e  mov r17,r10
ram:0003db70  mov r10,r16
ram:0003db72  add r29,r16
ram:0003db74  ld.h 0x0[r11],r14
ram:0003db78  ld.w 0x0[r16],r13
ram:0003db7c  mov r14,r15
ram:0003db7e  add r13,r15
ram:0003db80  mov r15,r6
ram:0003db82  ld.w 0x4[r11],r12
ram:0003db86  mov 0x3db8e,lp
ram:0003db8c  jmp [r12]
ram:0003db8e  cmp r0,r10
ram:0003db90  be 0x0003dbd6
ram:0003db92  mov r28,r11
ram:0003db94  addi 0x1,r11,r10
ram:0003db98  mov r10,r17
ram:0003db9a  zxb r17
ram:0003db9c  mov r17,r9
ram:0003db9e  br 0x0003dbcc
ram:0003dba0  LAB_ram_0003dba0: mov r9,r15
ram:0003dba2  shl 0x2,r15
ram:0003dba4  mov r15,r16
ram:0003dba6  mov r16,r14
ram:0003dba8  add r29,r14
ram:0003dbaa  ld.w 0x0[r14],r10
ram:0003dbae  ld.bu 0x0[r10],r13
ram:0003dbb2  mov r27,r12
ram:0003dbb4  cmp r12,r13
ram:0003dbb6  bne 0x0003dbc8
ram:0003dbb8  mulhi 0xc,r9,r11
ram:0003dbbc  movea 0x6c,r29,r17
ram:0003dbc0  mov r11,r10
ram:0003dbc2  add r17,r10
ram:0003dbc4  st.b r0,0x1[r10]
ram:0003dbc8  LAB_ram_0003dbc8: add 0x1,r9
ram:0003dbca  zxb r9
ram:0003dbcc  LAB_ram_0003dbcc: mov r9,r16
ram:0003dbce  ld.bu 0x64[r29],r15
ram:0003dbd2  cmp r15,r16
ram:0003dbd4  bc 0x0003dba0
ram:0003dbd6  LAB_ram_0003dbd6: mulhi 0xc,r28,r14
ram:0003dbda  movea 0x6c,r29,r12
ram:0003dbde  mov r14,r13
ram:0003dbe0  add r12,r13
ram:0003dbe2  st.b r23,0x3[r13]
ram:0003dbe6  mulhi 0xc,r28,r11
ram:0003dbea  movea 0x6c,r29,r17
ram:0003dbee  mov r11,r10
ram:0003dbf0  add r17,r10
ram:0003dbf2  st.b r25,0x2[r10]
ram:0003dbf6  mulhi 0xc,r28,r16
ram:0003dbfa  movea 0x6c,r29,r14
ram:0003dbfe  mov r16,r15
ram:0003dc00  add r14,r15
ram:0003dc02  st.b r26,0x1[r15]
ram:0003dc06  mulhi 0xc,r28,r13
ram:0003dc0a  movea 0x6c,r29,r11
ram:0003dc0e  mov r13,r12
ram:0003dc10  add r11,r12
ram:0003dc12  st.b r22,0x4[r12]
ram:0003dc16  mulhi 0xc,r28,r10
ram:0003dc1a  movea 0x6c,r29,r16
ram:0003dc1e  mov r10,r17
ram:0003dc20  add r16,r17
ram:0003dc22  movhi 0x10d,r0,r15
ram:0003dc26  ld.w 0x48d4[r15],r15
ram:0003dc2a  movea 0x3e8,r0,r13
ram:0003dc2e  mov r13,r14
ram:0003dc30  mulu r15,r14,r0
ram:0003dc34  mov r14,r15
ram:0003dc36  mov r15,r12
ram:0003dc38  movea 0x3e8,r0,r11
ram:0003dc3c  divu r11,r12,r0
ram:0003dc40  st.w r12,0x8[r17]
ram:0003dc44  mov r29,r6
ram:0003dc46  jarl 0x0003e35e,lp
ram:0003dc4a  st.w r0,0x0[r24]
ram:0003dc4e  mov 0x1,r11
ram:0003dc50  br 0x0003dc60
ram:0003dc52  LAB_ram_0003dc52: mov r29,r6
ram:0003dc54  jarl 0x0003e35e,lp
ram:0003dc58  mov 0x3,r10
ram:0003dc5a  st.w r10,0x0[r24]
ram:0003dc5e  mov 0x0,r11
ram:0003dc60  LAB_ram_0003dc60: mov r11,r10
ram:0003dc62  ld.w 0x24[sp],lp
ram:0003dc66  ld.w 0x0[sp],r29
ram:0003dc6a  ld.w 0x4[sp],r28
ram:0003dc6e  ld.w 0x8[sp],r27
ram:0003dc72  ld.w 0xc[sp],r26
ram:0003dc76  ld.w 0x10[sp],r25
ram:0003dc7a  ld.w 0x14[sp],r24
ram:0003dc7e  ld.w 0x18[sp],r23
ram:0003dc82  ld.w 0x1c[sp],r22
ram:0003dc86  ld.w 0x20[sp],r21
ram:0003dc8a  addi 0x28,sp,sp
ram:0003dc8e  jmp [lp]
*/
