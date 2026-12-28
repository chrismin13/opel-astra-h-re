// CPriorityTable_Add @ ram:0003dac4  (430 bytes)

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
    *(uint *)(uVar2 * 0xc + param_1 + 0x74) = (uint)(DAT_ram_010d3fac * 1000) / 1000;
    CPriorityTable_Log(param_1);
    *param_8 = 0;
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0003dac4  addi -0x28,sp,sp
ram:0003dac8  st.w lp,0x24[sp]
ram:0003dacc  st.w r21,0x20[sp]
ram:0003dad0  st.w r22,0x1c[sp]
ram:0003dad4  st.w r23,0x18[sp]
ram:0003dad8  st.w r24,0x14[sp]
ram:0003dadc  st.w r25,0x10[sp]
ram:0003dae0  st.w r26,0xc[sp]
ram:0003dae4  st.w r27,0x8[sp]
ram:0003dae8  st.w r28,0x4[sp]
ram:0003daec  st.w r29,0x0[sp]
ram:0003daf0  mov r6,r29
ram:0003daf2  mov r7,r26
ram:0003daf4  zxb r26
ram:0003daf6  mov r8,r27
ram:0003daf8  zxb r27
ram:0003dafa  mov r9,r25
ram:0003dafc  zxb r25
ram:0003dafe  ld.bu 0x28[sp],r23
ram:0003db02  ld.bu 0x2c[sp],r22
ram:0003db06  ld.bu 0x30[sp],r21
ram:0003db0a  ld.w 0x34[sp],r24
ram:0003db0e  mov r29,r6
ram:0003db10  mov r27,r17
ram:0003db12  mov r17,r7
ram:0003db14  jarl 0x0003da86,lp
ram:0003db18  mov r10,r28
ram:0003db1a  mov r28,r16
ram:0003db1c  addi -0x19,r16,r0
ram:0003db20  bne 0x0003db26
ram:0003db22  jr 0x0003dc34
ram:0003db26  LAB_ram_0003db26: mov r21,r15
ram:0003db28  cmp r0,r15
ram:0003db2a  be 0x0003db36
ram:0003db2c  mov r29,r6
ram:0003db2e  mov 0x2,r7
ram:0003db30  mov 0x0,r8
ram:0003db32  jarl 0x0003df6a,lp
ram:0003db36  LAB_ram_0003db36: mov r28,r13
ram:0003db38  shl 0x2,r13
ram:0003db3a  mov r13,r14
ram:0003db3c  mov r14,r12
ram:0003db3e  add r29,r12
ram:0003db40  ld.w 0x0[r12],r11
ram:0003db44  ld.w 0x4[r11],r11
ram:0003db48  addi 0x10,r11,r11
ram:0003db4c  mov r28,r17
ram:0003db4e  shl 0x2,r17
ram:0003db50  mov r17,r10
ram:0003db52  mov r10,r16
ram:0003db54  add r29,r16
ram:0003db56  ld.h 0x0[r11],r14
ram:0003db5a  ld.w 0x0[r16],r13
ram:0003db5e  mov r14,r15
ram:0003db60  add r13,r15
ram:0003db62  mov r15,r6
ram:0003db64  ld.w 0x4[r11],r12
ram:0003db68  mov 0x3db70,lp
ram:0003db6e  jmp [r12]
ram:0003db70  cmp r0,r10
ram:0003db72  be 0x0003dbb8
ram:0003db74  mov r28,r11
ram:0003db76  addi 0x1,r11,r10
ram:0003db7a  mov r10,r17
ram:0003db7c  zxb r17
ram:0003db7e  mov r17,r9
ram:0003db80  br 0x0003dbae
ram:0003db82  LAB_ram_0003db82: mov r9,r15
ram:0003db84  shl 0x2,r15
ram:0003db86  mov r15,r16
ram:0003db88  mov r16,r14
ram:0003db8a  add r29,r14
ram:0003db8c  ld.w 0x0[r14],r10
ram:0003db90  ld.bu 0x0[r10],r13
ram:0003db94  mov r27,r12
ram:0003db96  cmp r12,r13
ram:0003db98  bne 0x0003dbaa
ram:0003db9a  mulhi 0xc,r9,r11
ram:0003db9e  movea 0x6c,r29,r17
ram:0003dba2  mov r11,r10
ram:0003dba4  add r17,r10
ram:0003dba6  st.b r0,0x1[r10]
ram:0003dbaa  LAB_ram_0003dbaa: add 0x1,r9
ram:0003dbac  zxb r9
ram:0003dbae  LAB_ram_0003dbae: mov r9,r16
ram:0003dbb0  ld.bu 0x64[r29],r15
ram:0003dbb4  cmp r15,r16
ram:0003dbb6  bc 0x0003db82
ram:0003dbb8  LAB_ram_0003dbb8: mulhi 0xc,r28,r14
ram:0003dbbc  movea 0x6c,r29,r12
ram:0003dbc0  mov r14,r13
ram:0003dbc2  add r12,r13
ram:0003dbc4  st.b r23,0x3[r13]
ram:0003dbc8  mulhi 0xc,r28,r11
ram:0003dbcc  movea 0x6c,r29,r17
ram:0003dbd0  mov r11,r10
ram:0003dbd2  add r17,r10
ram:0003dbd4  st.b r25,0x2[r10]
ram:0003dbd8  mulhi 0xc,r28,r16
ram:0003dbdc  movea 0x6c,r29,r14
ram:0003dbe0  mov r16,r15
ram:0003dbe2  add r14,r15
ram:0003dbe4  st.b r26,0x1[r15]
ram:0003dbe8  mulhi 0xc,r28,r13
ram:0003dbec  movea 0x6c,r29,r11
ram:0003dbf0  mov r13,r12
ram:0003dbf2  add r11,r12
ram:0003dbf4  st.b r22,0x4[r12]
ram:0003dbf8  mulhi 0xc,r28,r10
ram:0003dbfc  movea 0x6c,r29,r16
ram:0003dc00  mov r10,r17
ram:0003dc02  add r16,r17
ram:0003dc04  movhi 0x10d,r0,r15
ram:0003dc08  ld.w 0x3fac[r15],r15
ram:0003dc0c  movea 0x3e8,r0,r13
ram:0003dc10  mov r13,r14
ram:0003dc12  mulu r15,r14,r0
ram:0003dc16  mov r14,r15
ram:0003dc18  mov r15,r12
ram:0003dc1a  movea 0x3e8,r0,r11
ram:0003dc1e  divu r11,r12,r0
ram:0003dc22  st.w r12,0x8[r17]
ram:0003dc26  mov r29,r6
ram:0003dc28  jarl 0x0003e340,lp
ram:0003dc2c  st.w r0,0x0[r24]
ram:0003dc30  mov 0x1,r11
ram:0003dc32  br 0x0003dc42
ram:0003dc34  LAB_ram_0003dc34: mov r29,r6
ram:0003dc36  jarl 0x0003e340,lp
ram:0003dc3a  mov 0x3,r10
ram:0003dc3c  st.w r10,0x0[r24]
ram:0003dc40  mov 0x0,r11
ram:0003dc42  LAB_ram_0003dc42: mov r11,r10
ram:0003dc44  ld.w 0x24[sp],lp
ram:0003dc48  ld.w 0x0[sp],r29
ram:0003dc4c  ld.w 0x4[sp],r28
ram:0003dc50  ld.w 0x8[sp],r27
ram:0003dc54  ld.w 0xc[sp],r26
ram:0003dc58  ld.w 0x10[sp],r25
ram:0003dc5c  ld.w 0x14[sp],r24
ram:0003dc60  ld.w 0x18[sp],r23
ram:0003dc64  ld.w 0x1c[sp],r22
ram:0003dc68  ld.w 0x20[sp],r21
ram:0003dc6c  addi 0x28,sp,sp
ram:0003dc70  jmp [lp]
*/
