// FUN_ram_000aa16e @ ram:000aa16e  (168 bytes)

undefined4 FUN_ram_000aa16e(char param_1,char param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar2 = FUN_ram_000aa168();
  if (iVar2 == 0) {
    uVar5 = 0xf;
  }
  else if (param_2 < 0) {
    uVar1 = FUN_ram_000aa216((int)param_1);
    *param_3 = uVar1;
  }
  else {
    uVar3 = FUN_ram_000aa216((int)param_2);
    if (uVar3 < 0x4001) {
      uVar5 = 0xe;
    }
    else {
      uVar4 = FUN_ram_000aa216((int)param_1);
      if (uVar4 < uVar3) {
        *param_3 = (short)((uVar4 << 0x10) / uVar3);
      }
      else {
        *param_3 = 0xffff;
      }
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:000aa16e  addi -0x14,sp,sp
ram:000aa172  st.w lp,0x10[sp]
ram:000aa176  st.w r26,0xc[sp]
ram:000aa17a  st.w r27,0x8[sp]
ram:000aa17e  st.w r28,0x4[sp]
ram:000aa182  st.w r29,0x0[sp]
ram:000aa186  mov r6,r29
ram:000aa188  sxb r29
ram:000aa18a  mov r7,r28
ram:000aa18c  sxb r28
ram:000aa18e  mov r8,r26
ram:000aa190  mov 0x0,r27
ram:000aa192  jarl 0x000aa168,lp
ram:000aa196  mov r10,r11
ram:000aa198  cmp r0,r11
ram:000aa19a  be 0x000aa1f6
ram:000aa19c  mov r28,r17
ram:000aa19e  cmp r0,r17
ram:000aa1a0  blt 0x000aa1e6
ram:000aa1a2  mov r28,r16
ram:000aa1a4  mov r16,r6
ram:000aa1a6  jarl 0x000aa216,lp
ram:000aa1aa  mov r10,r11
ram:000aa1ac  mov r11,r28
ram:000aa1ae  mov r28,r15
ram:000aa1b0  addi -0x4001,r15,r0
ram:000aa1b4  bnc 0x000aa1e2
ram:000aa1b6  mov r29,r14
ram:000aa1b8  mov r14,r6
ram:000aa1ba  jarl 0x000aa216,lp
ram:000aa1be  mov r10,r11
ram:000aa1c0  mov r28,r13
ram:000aa1c2  cmp r13,r11
ram:000aa1c4  bc 0x000aa1d0
ram:000aa1c6  ori 0xffff,r0,r12
ram:000aa1ca  st.h r12,0x0[r26]
ram:000aa1ce  br 0x000aa1f8
ram:000aa1d0  LAB_ram_000aa1d0: shl 0x10,r11
ram:000aa1d2  mov r11,r10
ram:000aa1d4  divu r28,r10,r0
ram:000aa1d8  mov r10,r17
ram:000aa1da  zxh r17
ram:000aa1dc  st.h r17,0x0[r26]
ram:000aa1e0  br 0x000aa1f8
ram:000aa1e2  LAB_ram_000aa1e2: mov 0xe,r27
ram:000aa1e4  br 0x000aa1f8
ram:000aa1e6  LAB_ram_000aa1e6: mov r29,r16
ram:000aa1e8  mov r16,r6
ram:000aa1ea  jarl 0x000aa216,lp
ram:000aa1ee  mov r10,r11
ram:000aa1f0  st.h r11,0x0[r26]
ram:000aa1f4  br 0x000aa1f8
ram:000aa1f6  LAB_ram_000aa1f6: mov 0xf,r27
ram:000aa1f8  LAB_ram_000aa1f8: mov r27,r11
ram:000aa1fa  mov r11,r10
ram:000aa1fc  ld.w 0x10[sp],lp
ram:000aa200  ld.w 0x0[sp],r29
ram:000aa204  ld.w 0x4[sp],r28
ram:000aa208  ld.w 0x8[sp],r27
ram:000aa20c  ld.w 0xc[sp],r26
ram:000aa210  addi 0x14,sp,sp
ram:000aa214  jmp [lp]
*/
