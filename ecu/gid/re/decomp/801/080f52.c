// FUN_ram_00080f52 @ ram:00080f52  (406 bytes)

void FUN_ram_00080f52(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_c [4];
  
  uVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_c);
  if (uVar1 == 0) {
    CRange_calculate_function(param_1);
  }
  else if (uVar1 == 1) {
    if (*(int *)(param_1 + 0x30) == 8) {
      FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d70d8);
      FUN_ram_000bd96e(param_1 + 0x558,&DAT_ram_000d70d8);
    }
    else {
      iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                        (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
      if (iVar2 == 0) {
        if (((*(int *)(param_1 + 0x4b8) == 1) || (*(int *)(param_1 + 0x4b8) == 2)) ||
           (*(int *)(param_1 + 0x4b8) == 3)) {
          FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d70d8);
          FUN_ram_000bd96e(param_1 + 0x558,&DAT_ram_000d70d8);
        }
        else if (*(int *)(param_1 + 0x5c) == 2) {
          FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d702c);
          FUN_ram_000bd96e(param_1 + 0x558,&DAT_ram_000d702c);
        }
        else {
          CRange_calculate_function(param_1);
        }
      }
      else if ((*(int *)(param_1 + 0x30) == 9) && (*(int *)(param_1 + 0x4b8) == 0)) {
        CRange_calculate_function(param_1);
      }
      else {
        FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d70d8);
        FUN_ram_000bd96e(param_1 + 0x558,&DAT_ram_000d70d8);
      }
    }
  }
  else if (uVar1 < 3) {
    if (*(int *)(param_1 + 0x5c) == 2) {
      FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d702c);
      FUN_ram_000bd96e(param_1 + 0x558,&DAT_ram_000d702c);
    }
  }
  else if (uVar1 == 3) {
    FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d70dc);
    FUN_ram_000bd96e(param_1 + 0x558,&DAT_ram_000d70dc);
  }
  FUN_ram_00038bea(param_1 + 0x14,param_1 + 0xc);
  FUN_ram_00038bea(param_1 + 0x560,param_1 + 0x558);
  return;
}


/* ---- disassembly ----
ram:00080f52  add -0xc,sp
ram:00080f54  st.w lp,0x8[sp]
ram:00080f58  st.w r29,0x4[sp]
ram:00080f5c  mov r6,r29
ram:00080f5e  ld.w 0x64[r29],r10
ram:00080f62  addi 0x20,r10,r10
ram:00080f66  ld.h 0x0[r10],r16
ram:00080f6a  mov r16,r17
ram:00080f6c  add r29,r17
ram:00080f6e  mov r17,r6
ram:00080f70  movea 0x0,sp,r7
ram:00080f74  ld.w 0x4[r10],r15
ram:00080f78  mov 0x80f80,lp
ram:00080f7e  jmp [r15]
ram:00080f80  cmp 0x1,r10
ram:00080f82  bc 0x00080f94
ram:00080f84  be 0x00080f9e
ram:00080f86  cmp 0x3,r10
ram:00080f88  bc 0x00081082
ram:00080f8a  bne 0x00080f90
ram:00080f8c  jr 0x000810a8
ram:00080f90  LAB_ram_00080f90: jr 0x000810c4
ram:00080f94  LAB_ram_00080f94: mov r29,r6
ram:00080f96  jarl 0x00080e3a,lp
ram:00080f9a  jr 0x000810c4
ram:00080f9e  LAB_ram_00080f9e: ld.w 0x30[r29],r14
ram:00080fa2  cmp 0x8,r14
ram:00080fa4  bne 0x00080fc6
ram:00080fa6  movea 0xc,r29,r6
ram:00080faa  mov 0xd70d8,r7
ram:00080fb0  jarl 0x000bd96e,lp
ram:00080fb4  movea 0x558,r29,r6
ram:00080fb8  mov 0xd70d8,r7
ram:00080fbe  jarl 0x000bd96e,lp
ram:00080fc2  jr 0x000810c4
ram:00080fc6  LAB_ram_00080fc6: ld.w 0x64[r29],r10
ram:00080fca  addi 0x70,r10,r10
ram:00080fce  ld.h 0x0[r10],r12
ram:00080fd2  mov r12,r13
ram:00080fd4  add r29,r13
ram:00080fd6  mov r13,r6
ram:00080fd8  ld.w 0x4[r10],r11
ram:00080fdc  mov 0x80fe4,lp
ram:00080fe2  jmp [r11]
ram:00080fe4  cmp r0,r10
ram:00080fe6  bne 0x0008104c
ram:00080fe8  ld.w 0x4b8[r29],r10
ram:00080fec  cmp 0x1,r10
ram:00080fee  be 0x00081000
ram:00080ff0  ld.w 0x4b8[r29],r17
ram:00080ff4  cmp 0x2,r17
ram:00080ff6  be 0x00081000
ram:00080ff8  ld.w 0x4b8[r29],r16
ram:00080ffc  cmp 0x3,r16
ram:00080ffe  bne 0x0008101e
ram:00081000  LAB_ram_00081000: movea 0xc,r29,r6
ram:00081004  mov 0xd70d8,r7
ram:0008100a  jarl 0x000bd96e,lp
ram:0008100e  movea 0x558,r29,r6
ram:00081012  mov 0xd70d8,r7
ram:00081018  jarl 0x000bd96e,lp
ram:0008101c  br 0x000810c4
ram:0008101e  LAB_ram_0008101e: ld.w 0x5c[r29],r15
ram:00081022  cmp 0x2,r15
ram:00081024  bne 0x00081044
ram:00081026  movea 0xc,r29,r6
ram:0008102a  mov 0xd702c,r7
ram:00081030  jarl 0x000bd96e,lp
ram:00081034  movea 0x558,r29,r6
ram:00081038  mov 0xd702c,r7
ram:0008103e  jarl 0x000bd96e,lp
ram:00081042  br 0x000810c4
ram:00081044  LAB_ram_00081044: mov r29,r6
ram:00081046  jarl 0x00080e3a,lp
ram:0008104a  br 0x000810c4
ram:0008104c  LAB_ram_0008104c: ld.w 0x30[r29],r14
ram:00081050  cmp 0x9,r14
ram:00081052  bne 0x00081064
ram:00081054  ld.w 0x4b8[r29],r13
ram:00081058  cmp r0,r13
ram:0008105a  bne 0x00081064
ram:0008105c  mov r29,r6
ram:0008105e  jarl 0x00080e3a,lp
ram:00081062  br 0x000810c4
ram:00081064  LAB_ram_00081064: movea 0xc,r29,r6
ram:00081068  mov 0xd70d8,r7
ram:0008106e  jarl 0x000bd96e,lp
ram:00081072  movea 0x558,r29,r6
ram:00081076  mov 0xd70d8,r7
ram:0008107c  jarl 0x000bd96e,lp
ram:00081080  br 0x000810c4
ram:00081082  LAB_ram_00081082: ld.w 0x5c[r29],r12
ram:00081086  cmp 0x2,r12
ram:00081088  bne 0x000810c4
ram:0008108a  movea 0xc,r29,r6
ram:0008108e  mov 0xd702c,r7
ram:00081094  jarl 0x000bd96e,lp
ram:00081098  movea 0x558,r29,r6
ram:0008109c  mov 0xd702c,r7
ram:000810a2  jarl 0x000bd96e,lp
ram:000810a6  br 0x000810c4
ram:000810a8  LAB_ram_000810a8: movea 0xc,r29,r6
ram:000810ac  mov 0xd70dc,r7
ram:000810b2  jarl 0x000bd96e,lp
ram:000810b6  movea 0x558,r29,r6
ram:000810ba  mov 0xd70dc,r7
ram:000810c0  jarl 0x000bd96e,lp
ram:000810c4  LAB_ram_000810c4: movea 0x14,r29,r6
ram:000810c8  movea 0xc,r29,r7
ram:000810cc  jarl 0x00038bea,lp
ram:000810d0  movea 0x560,r29,r6
ram:000810d4  movea 0x558,r29,r7
ram:000810d8  jarl 0x00038bea,lp
ram:000810dc  ld.w 0x8[sp],lp
ram:000810e0  ld.w 0x4[sp],r29
ram:000810e4  add 0xc,sp
ram:000810e6  jmp [lp]
*/
