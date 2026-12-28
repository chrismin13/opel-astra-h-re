// FUN_ram_000449ac @ ram:000449ac  (244 bytes)

void FUN_ram_000449ac(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  local_1c = 3;
  uStack_18 = 10;
  uStack_14 = 0xa00;
  uStack_10 = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x1f8) + 0x2c))
                    ((int)*(short *)(*(int *)(param_1 + 0x1f8) + 0x28) + param_1 + 0x1dc);
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 0x15c) + 0x2c))
                        ((int)*(short *)(*(int *)(param_1 + 0x15c) + 0x28) + param_1 + 0x140),
     iVar1 == 0)) {
    if (DAT_ram_01045d9c == 0) {
      DAT_ram_01045d9c = 1;
      FUN_ram_0004275e(&DAT_ram_01045da0);
    }
    if ((((DAT_ram_01045db8 != 5) && (iVar1 = FUN_ram_0004502a(param_1), iVar1 != 0)) &&
        (iVar1 = FUN_ram_00044f7c(param_1), iVar1 != 0)) &&
       ((iVar1 = FUN_ram_000a5872(), iVar1 != 2 && (iVar1 = FUN_ram_000a8aaa(), iVar1 != 2)))) {
      uStack_c = 1;
      goto LAB_ram_00044a82;
    }
  }
  uStack_c = 0;
  FUN_ram_00044aa0(param_1);
LAB_ram_00044a82:
  cs_post_message(0xce,&local_1c,0x14);
  return;
}


/* ---- disassembly ----
ram:000449ac  addi -0x1c,sp,sp
ram:000449b0  st.w lp,0x18[sp]
ram:000449b4  st.w r29,0x14[sp]
ram:000449b8  mov r6,r29
ram:000449ba  mov 0x3,r17
ram:000449bc  st.w r17,0x0[sp]
ram:000449c0  mov 0xa,r16
ram:000449c2  st.w r16,0x4[sp]
ram:000449c6  movea 0xa00,r0,r15
ram:000449ca  st.h r15,0x8[sp]
ram:000449ce  st.w r0,0xc[sp]
ram:000449d2  ld.w 0x1f8[r29],r10
ram:000449d6  addi 0x28,r10,r10
ram:000449da  ld.h 0x0[r10],r13
ram:000449de  movea 0x1dc,r29,r12
ram:000449e2  mov r13,r14
ram:000449e4  add r12,r14
ram:000449e6  mov r14,r6
ram:000449e8  ld.w 0x4[r10],r11
ram:000449ec  mov 0x449f4,lp
ram:000449f2  jmp [r11]
ram:000449f4  cmp r0,r10
ram:000449f6  bne 0x00044a70
ram:000449f8  ld.w 0x15c[r29],r11
ram:000449fc  addi 0x28,r11,r11
ram:00044a00  ld.h 0x0[r11],r17
ram:00044a04  movea 0x140,r29,r16
ram:00044a08  mov r17,r10
ram:00044a0a  add r16,r10
ram:00044a0c  mov r10,r6
ram:00044a0e  ld.w 0x4[r11],r15
ram:00044a12  mov 0x44a1a,lp
ram:00044a18  jmp [r15]
ram:00044a1a  cmp r0,r10
ram:00044a1c  bne 0x00044a70
ram:00044a1e  movhi 0x104,r0,r14
ram:00044a22  ld.w 0x5d9c[r14],r14
ram:00044a26  cmp r0,r14
ram:00044a28  bne 0x00044a3e
ram:00044a2a  mov 0x1,r13
ram:00044a2c  movhi 0x104,r0,r1
ram:00044a30  st.w r13,0x5d9c[r1]
ram:00044a34  mov 0x1045da0,r6
ram:00044a3a  jarl 0x0004275e,lp
ram:00044a3e  LAB_ram_00044a3e: mov 0x1045da0,r10
ram:00044a44  ld.w 0x18[r10],r12
ram:00044a48  cmp 0x5,r12
ram:00044a4a  be 0x00044a70
ram:00044a4c  mov r29,r6
ram:00044a4e  jarl 0x0004502a,lp
ram:00044a52  cmp r0,r10
ram:00044a54  be 0x00044a70
ram:00044a56  mov r29,r6
ram:00044a58  jarl 0x00044f7c,lp
ram:00044a5c  cmp r0,r10
ram:00044a5e  be 0x00044a70
ram:00044a60  jarl 0x000a5872,lp
ram:00044a64  cmp 0x2,r10
ram:00044a66  be 0x00044a70
ram:00044a68  jarl 0x000a8aaa,lp
ram:00044a6c  cmp 0x2,r10
ram:00044a6e  bne 0x00044a7c
ram:00044a70  LAB_ram_00044a70: st.b r0,0x10[sp]
ram:00044a74  mov r29,r6
ram:00044a76  jarl 0x00044aa0,lp
ram:00044a7a  br 0x00044a82
ram:00044a7c  LAB_ram_00044a7c: mov 0x1,r11
ram:00044a7e  st.b r11,0x10[sp]
ram:00044a82  LAB_ram_00044a82: movea 0x0,sp,r7
ram:00044a86  movea 0xce,r0,r6
ram:00044a8a  movea 0x14,r0,r8
ram:00044a8e  jarl 0x0003a250,lp
ram:00044a92  ld.w 0x18[sp],lp
ram:00044a96  ld.w 0x14[sp],r29
ram:00044a9a  addi 0x1c,sp,sp
ram:00044a9e  jmp [lp]
*/
