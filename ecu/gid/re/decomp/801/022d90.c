// FUN_ram_00022d90 @ ram:00022d90  (220 bytes)

void FUN_ram_00022d90(undefined4 *param_1,char param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  piVar4 = (int *)*param_1;
  iVar3 = piVar4[9];
  puVar1 = (undefined1 *)((int)param_1 + 0x1d);
  if ((param_1[3] != 2) && (param_1[3] != 3)) {
    param_1[3] = 1;
    if (iVar3 == 2) {
      iVar2 = 1;
      *puVar1 = *(undefined1 *)(*piVar4 + 10);
    }
    else if (iVar3 == 3) {
      iVar2 = 1;
      *puVar1 = *(undefined1 *)(*piVar4 + 0xc);
    }
    puVar1[iVar2] = param_2 + '0';
    puVar1[iVar2 + 1] = (char)piVar4[1];
    puVar1[iVar2 + 2] = *(undefined1 *)((int)piVar4 + 5);
    puVar1[iVar2 + 3] = 0;
    *(char *)((int)param_1 + 0x37) = (char)iVar2 + '\x04';
    iVar2 = FUN_ram_00022e6c(param_1,1);
    if (iVar2 != 0) {
      param_1[3] = 2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00022d90  add -0xc,sp
ram:00022d92  st.w lp,0x8[sp]
ram:00022d96  st.w r28,0x4[sp]
ram:00022d9a  st.w r29,0x0[sp]
ram:00022d9e  mov r6,r29
ram:00022da0  mov r7,r28
ram:00022da2  zxb r28
ram:00022da4  mov 0x0,r9
ram:00022da6  ld.w 0x0[r29],lp
ram:00022daa  ld.w 0x24[lp],r10
ram:00022dae  movea 0x1d,r29,r8
ram:00022db2  ld.w 0xc[r29],r17
ram:00022db6  cmp 0x2,r17
ram:00022db8  be 0x00022e5c
ram:00022dba  ld.w 0xc[r29],r16
ram:00022dbe  cmp 0x3,r16
ram:00022dc0  be 0x00022e5c
ram:00022dc2  mov 0x1,r15
ram:00022dc4  st.w r15,0xc[r29]
ram:00022dc8  cmp 0x2,r10
ram:00022dca  bne 0x00022de4
ram:00022dcc  mov r9,r10
ram:00022dce  add 0x1,r9
ram:00022dd0  zxb r9
ram:00022dd2  mov r10,r14
ram:00022dd4  add r8,r14
ram:00022dd6  ld.w 0x0[lp],r13
ram:00022dda  ld.bu 0xa[r13],r12
ram:00022dde  st.b r12,0x0[r14]
ram:00022de2  br 0x00022dfe
ram:00022de4  LAB_ram_00022de4: cmp 0x3,r10
ram:00022de6  bne 0x00022dfe
ram:00022de8  mov r9,r10
ram:00022dea  add 0x1,r9
ram:00022dec  zxb r9
ram:00022dee  mov r10,r11
ram:00022df0  add r8,r11
ram:00022df2  ld.w 0x0[lp],r10
ram:00022df6  ld.bu 0xc[r10],r17
ram:00022dfa  st.b r17,0x0[r11]
ram:00022dfe  LAB_ram_00022dfe: mov r9,r10
ram:00022e00  add 0x1,r9
ram:00022e02  zxb r9
ram:00022e04  mov r10,r16
ram:00022e06  add r8,r16
ram:00022e08  mov r28,r15
ram:00022e0a  addi 0x30,r15,r14
ram:00022e0e  mov r14,r13
ram:00022e10  zxb r13
ram:00022e12  st.b r13,0x0[r16]
ram:00022e16  mov r9,r10
ram:00022e18  add 0x1,r9
ram:00022e1a  zxb r9
ram:00022e1c  mov r10,r12
ram:00022e1e  add r8,r12
ram:00022e20  ld.bu 0x4[lp],r11
ram:00022e24  st.b r11,0x0[r12]
ram:00022e28  mov r9,r10
ram:00022e2a  add 0x1,r9
ram:00022e2c  zxb r9
ram:00022e2e  add r8,r10
ram:00022e30  ld.bu 0x5[lp],r17
ram:00022e34  st.b r17,0x0[r10]
ram:00022e38  mov r9,r10
ram:00022e3a  add 0x1,r9
ram:00022e3c  zxb r9
ram:00022e3e  mov r10,r16
ram:00022e40  add r8,r16
ram:00022e42  st.b r0,0x0[r16]
ram:00022e46  st.b r9,0x37[r29]
ram:00022e4a  mov r29,r6
ram:00022e4c  mov 0x1,r7
ram:00022e4e  jarl 0x00022e6c,lp
ram:00022e52  cmp r0,r10
ram:00022e54  be 0x00022e5c
ram:00022e56  mov 0x2,r15
ram:00022e58  st.w r15,0xc[r29]
ram:00022e5c  LAB_ram_00022e5c: ld.w 0x8[sp],lp
ram:00022e60  ld.w 0x0[sp],r29
ram:00022e64  ld.w 0x4[sp],r28
ram:00022e68  add 0xc,sp
ram:00022e6a  jmp [lp]
*/
