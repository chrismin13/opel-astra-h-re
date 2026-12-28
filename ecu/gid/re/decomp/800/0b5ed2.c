// FUN_ram_000b5ed2 @ ram:000b5ed2  (290 bytes)

void FUN_ram_000b5ed2(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 6);
  uVar2 = thunk_FUN_ram_000b7518(0);
  if ((iVar4 == 0) || (*(char *)(iVar4 + 4) == '\0')) {
    uVar1 = uVar2 & 0xfffffffd;
  }
  else {
    uVar1 = uVar2 | 2;
  }
  thunk_FUN_ram_000b7518(uVar1);
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)thunk_FUN_ram_000b7a4e(*(undefined4 *)(param_1 + 6));
    if ((puVar3 == (undefined4 *)0x0) && (puVar3 = &DAT_ram_010454a0, param_1[3] != 1)) {
      puVar3 = (undefined4 *)0x0;
    }
    FUN_ram_000b75e6(param_2,param_3,*param_1,param_1[1],1,1,param_1[3],param_1[2],
                     *(undefined4 *)(param_1 + 4),puVar3);
  }
  else {
    (*(code *)**(undefined4 **)(param_1 + 8))
              (param_2,param_3,*param_1,param_1[1],*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 6),1,1);
  }
  thunk_FUN_ram_000b7518(uVar2);
  return;
}


/* ---- disassembly ----
ram:000b5ed2  addi -0x30,sp,sp
ram:000b5ed6  st.w lp,0x2c[sp]
ram:000b5eda  st.w r26,0x24[sp]
ram:000b5ede  mov r7,r26
ram:000b5ee0  st.w r25,0x28[sp]
ram:000b5ee4  mov r8,r25
ram:000b5ee6  st.w r27,0x20[sp]
ram:000b5eea  st.w r28,0x1c[sp]
ram:000b5eee  st.w r29,0x18[sp]
ram:000b5ef2  mov r6,r29
ram:000b5ef4  ld.w 0xc[r29],r27
ram:000b5ef8  mov 0x0,r6
ram:000b5efa  jarl 0x000b652a,lp
ram:000b5efe  mov r10,r28
ram:000b5f00  cmp r0,r27
ram:000b5f02  be 0x000b5f12
ram:000b5f04  ld.b 0x4[r27],r17
ram:000b5f08  cmp r0,r17
ram:000b5f0a  be 0x000b5f12
ram:000b5f0c  ori 0x2,r28,r6
ram:000b5f10  br 0x000b5f16
ram:000b5f12  LAB_ram_000b5f12: mov -0x3,r6
ram:000b5f14  and r28,r6
ram:000b5f16  LAB_ram_000b5f16: jarl 0x000b652a,lp
ram:000b5f1a  ld.w 0x10[r29],r16
ram:000b5f1e  cmp r0,r16
ram:000b5f20  be 0x000b5f66
ram:000b5f22  mov r26,r6
ram:000b5f24  ld.w 0x8[r29],r13
ram:000b5f28  mov r25,r7
ram:000b5f2a  ld.h 0x0[r29],r15
ram:000b5f2e  ld.h 0x2[r29],r14
ram:000b5f32  st.w r13,0x0[sp]
ram:000b5f36  ld.w 0xc[r29],r12
ram:000b5f3a  andi 0xffff,r15,r15
ram:000b5f3e  mov r15,r8
ram:000b5f40  andi 0xffff,r14,r14
ram:000b5f44  st.w r12,0x4[sp]
ram:000b5f48  mov 0x1,r11
ram:000b5f4a  st.w r11,0x8[sp]
ram:000b5f4e  mov 0x1,r10
ram:000b5f50  st.w r10,0xc[sp]
ram:000b5f54  ld.w 0x0[r16],r17
ram:000b5f58  mov r14,r9
ram:000b5f5a  movhi 0xb,r0,lp
ram:000b5f5e  movea 0x5f64,lp,lp
ram:000b5f62  jmp [r17]
ram:000b5f64  br 0x000b5fd0
ram:000b5f66  LAB_ram_000b5f66: ld.w 0xc[r29],r6
ram:000b5f6a  jarl 0x000b7ac8,lp
ram:000b5f6e  mov r10,r12
ram:000b5f70  cmp r0,r12
ram:000b5f72  bne 0x000b5f8a
ram:000b5f74  ld.h 0x6[r29],r16
ram:000b5f78  movhi 0x104,r0,r12
ram:000b5f7c  movea 0x54a0,r12,r12
ram:000b5f80  andi 0xffff,r16,r16
ram:000b5f84  cmp 0x1,r16
ram:000b5f86  be 0x000b5f8a
ram:000b5f88  mov 0x0,r12
ram:000b5f8a  LAB_ram_000b5f8a: ld.h 0x0[r29],r8
ram:000b5f8e  ld.h 0x2[r29],r9
ram:000b5f92  mov 0x1,r13
ram:000b5f94  st.w r13,0x0[sp]
ram:000b5f98  st.w r13,0x4[sp]
ram:000b5f9c  ld.h 0x6[r29],r11
ram:000b5fa0  andi 0xffff,r11,r11
ram:000b5fa4  st.w r11,0x8[sp]
ram:000b5fa8  ld.h 0x4[r29],r10
ram:000b5fac  mov r26,r6
ram:000b5fae  mov r25,r7
ram:000b5fb0  andi 0xffff,r10,r10
ram:000b5fb4  st.w r10,0xc[sp]
ram:000b5fb8  ld.w 0x8[r29],r17
ram:000b5fbc  st.w r12,0x14[sp]
ram:000b5fc0  andi 0xffff,r8,r8
ram:000b5fc4  andi 0xffff,r9,r9
ram:000b5fc8  st.w r17,0x10[sp]
ram:000b5fcc  jarl 0x000b75e6,lp
ram:000b5fd0  LAB_ram_000b5fd0: mov r28,r6
ram:000b5fd2  jarl 0x000b652a,lp
ram:000b5fd6  ld.w 0x28[sp],r25
ram:000b5fda  ld.w 0x24[sp],r26
ram:000b5fde  ld.w 0x20[sp],r27
ram:000b5fe2  ld.w 0x1c[sp],r28
ram:000b5fe6  ld.w 0x18[sp],r29
ram:000b5fea  ld.w 0x2c[sp],lp
ram:000b5fee  addi 0x30,sp,sp
ram:000b5ff2  jmp [lp]
*/
