// FUN_ram_000b6d92 @ ram:000b6d92  (290 bytes)

void FUN_ram_000b6d92(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 6);
  uVar2 = thunk_FUN_ram_000b83d8(0);
  if ((iVar4 == 0) || (*(char *)(iVar4 + 4) == '\0')) {
    uVar1 = uVar2 & 0xfffffffd;
  }
  else {
    uVar1 = uVar2 | 2;
  }
  thunk_FUN_ram_000b83d8(uVar1);
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    puVar3 = (undefined1 *)thunk_FUN_ram_000b890e(*(undefined4 *)(param_1 + 6));
    if ((puVar3 == (undefined1 *)0x0) && (puVar3 = &DAT_ram_01045dcc, param_1[3] != 1)) {
      puVar3 = (undefined1 *)0x0;
    }
    FUN_ram_000b84a6(param_2,param_3,*param_1,param_1[1],1,1,param_1[3],param_1[2],
                     *(undefined4 *)(param_1 + 4),puVar3);
  }
  else {
    (*(code *)**(undefined4 **)(param_1 + 8))
              (param_2,param_3,*param_1,param_1[1],*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 6),1,1);
  }
  thunk_FUN_ram_000b83d8(uVar2);
  return;
}


/* ---- disassembly ----
ram:000b6d92  addi -0x30,sp,sp
ram:000b6d96  st.w lp,0x2c[sp]
ram:000b6d9a  st.w r26,0x24[sp]
ram:000b6d9e  mov r7,r26
ram:000b6da0  st.w r25,0x28[sp]
ram:000b6da4  mov r8,r25
ram:000b6da6  st.w r27,0x20[sp]
ram:000b6daa  st.w r28,0x1c[sp]
ram:000b6dae  st.w r29,0x18[sp]
ram:000b6db2  mov r6,r29
ram:000b6db4  ld.w 0xc[r29],r27
ram:000b6db8  mov 0x0,r6
ram:000b6dba  jarl 0x000b73ea,lp
ram:000b6dbe  mov r10,r28
ram:000b6dc0  cmp r0,r27
ram:000b6dc2  be 0x000b6dd2
ram:000b6dc4  ld.b 0x4[r27],r17
ram:000b6dc8  cmp r0,r17
ram:000b6dca  be 0x000b6dd2
ram:000b6dcc  ori 0x2,r28,r6
ram:000b6dd0  br 0x000b6dd6
ram:000b6dd2  LAB_ram_000b6dd2: mov -0x3,r6
ram:000b6dd4  and r28,r6
ram:000b6dd6  LAB_ram_000b6dd6: jarl 0x000b73ea,lp
ram:000b6dda  ld.w 0x10[r29],r16
ram:000b6dde  cmp r0,r16
ram:000b6de0  be 0x000b6e26
ram:000b6de2  mov r26,r6
ram:000b6de4  ld.w 0x8[r29],r13
ram:000b6de8  mov r25,r7
ram:000b6dea  ld.h 0x0[r29],r15
ram:000b6dee  ld.h 0x2[r29],r14
ram:000b6df2  st.w r13,0x0[sp]
ram:000b6df6  ld.w 0xc[r29],r12
ram:000b6dfa  andi 0xffff,r15,r15
ram:000b6dfe  mov r15,r8
ram:000b6e00  andi 0xffff,r14,r14
ram:000b6e04  st.w r12,0x4[sp]
ram:000b6e08  mov 0x1,r11
ram:000b6e0a  st.w r11,0x8[sp]
ram:000b6e0e  mov 0x1,r10
ram:000b6e10  st.w r10,0xc[sp]
ram:000b6e14  ld.w 0x0[r16],r17
ram:000b6e18  mov r14,r9
ram:000b6e1a  movhi 0xb,r0,lp
ram:000b6e1e  movea 0x6e24,lp,lp
ram:000b6e22  jmp [r17]
ram:000b6e24  br 0x000b6e90
ram:000b6e26  LAB_ram_000b6e26: ld.w 0xc[r29],r6
ram:000b6e2a  jarl 0x000b8988,lp
ram:000b6e2e  mov r10,r12
ram:000b6e30  cmp r0,r12
ram:000b6e32  bne 0x000b6e4a
ram:000b6e34  ld.h 0x6[r29],r16
ram:000b6e38  movhi 0x104,r0,r12
ram:000b6e3c  movea 0x5dcc,r12,r12
ram:000b6e40  andi 0xffff,r16,r16
ram:000b6e44  cmp 0x1,r16
ram:000b6e46  be 0x000b6e4a
ram:000b6e48  mov 0x0,r12
ram:000b6e4a  LAB_ram_000b6e4a: ld.h 0x0[r29],r8
ram:000b6e4e  ld.h 0x2[r29],r9
ram:000b6e52  mov 0x1,r13
ram:000b6e54  st.w r13,0x0[sp]
ram:000b6e58  st.w r13,0x4[sp]
ram:000b6e5c  ld.h 0x6[r29],r11
ram:000b6e60  andi 0xffff,r11,r11
ram:000b6e64  st.w r11,0x8[sp]
ram:000b6e68  ld.h 0x4[r29],r10
ram:000b6e6c  mov r26,r6
ram:000b6e6e  mov r25,r7
ram:000b6e70  andi 0xffff,r10,r10
ram:000b6e74  st.w r10,0xc[sp]
ram:000b6e78  ld.w 0x8[r29],r17
ram:000b6e7c  st.w r12,0x14[sp]
ram:000b6e80  andi 0xffff,r8,r8
ram:000b6e84  andi 0xffff,r9,r9
ram:000b6e88  st.w r17,0x10[sp]
ram:000b6e8c  jarl 0x000b84a6,lp
ram:000b6e90  LAB_ram_000b6e90: mov r28,r6
ram:000b6e92  jarl 0x000b73ea,lp
ram:000b6e96  ld.w 0x28[sp],r25
ram:000b6e9a  ld.w 0x24[sp],r26
ram:000b6e9e  ld.w 0x20[sp],r27
ram:000b6ea2  ld.w 0x1c[sp],r28
ram:000b6ea6  ld.w 0x18[sp],r29
ram:000b6eaa  ld.w 0x2c[sp],lp
ram:000b6eae  addi 0x30,sp,sp
ram:000b6eb2  jmp [lp]
*/
