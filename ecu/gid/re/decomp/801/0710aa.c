// FUN_ram_000710aa @ ram:000710aa  (168 bytes)

undefined4 FUN_ram_000710aa(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = *(uint *)(param_1 + 0x30);
  if (uVar1 < 4) {
    if (uVar1 != 0) {
      if (uVar1 == 1) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      goto LAB_ram_00071130;
    }
  }
  else {
    if (uVar1 < 6) {
      if (*(int *)(param_1 + 0x5c) == 2) {
        uVar2 = 2;
      }
      goto LAB_ram_00071130;
    }
    if (uVar1 == 6) {
      uVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x84))
                        (*(short *)(*(int *)(param_1 + 100) + 0x80) + param_1);
      goto LAB_ram_00071130;
    }
    if (uVar1 != 7) {
      if (uVar1 < 10) {
        uVar2 = 1;
      }
      else {
        FUN_ram_000711e2(param_1,0,"Unknown state");
      }
      goto LAB_ram_00071130;
    }
  }
  uVar2 = 2;
LAB_ram_00071130:
  *param_2 = param_1 + 0xc;
  return uVar2;
}


/* ---- disassembly ----
ram:000710aa  add -0x10,sp
ram:000710ac  st.w lp,0xc[sp]
ram:000710b0  st.w r27,0x8[sp]
ram:000710b4  st.w r28,0x4[sp]
ram:000710b8  st.w r29,0x0[sp]
ram:000710bc  mov r6,r28
ram:000710be  mov r7,r27
ram:000710c0  mov 0x0,r29
ram:000710c2  ld.w 0x30[r28],r10
ram:000710c6  cmp 0x4,r10
ram:000710c8  bnc 0x000710d2
ram:000710ca  cmp 0x1,r10
ram:000710cc  bc 0x000710f6
ram:000710ce  be 0x000710e6
ram:000710d0  br 0x000710e2
ram:000710d2  LAB_ram_000710d2: cmp 0x6,r10
ram:000710d4  bc 0x000710ea
ram:000710d6  be 0x000710fa
ram:000710d8  cmp 0x7,r10
ram:000710da  be 0x000710f6
ram:000710dc  cmp 0x9,r10
ram:000710de  bnh 0x0007111e
ram:000710e0  br 0x00071122
ram:000710e2  LAB_ram_000710e2: mov 0x0,r29
ram:000710e4  br 0x00071130
ram:000710e6  LAB_ram_000710e6: mov 0x3,r29
ram:000710e8  br 0x00071130
ram:000710ea  LAB_ram_000710ea: ld.w 0x5c[r28],r17
ram:000710ee  cmp 0x2,r17
ram:000710f0  bne 0x00071130
ram:000710f2  mov 0x2,r29
ram:000710f4  br 0x00071130
ram:000710f6  LAB_ram_000710f6: mov 0x2,r29
ram:000710f8  br 0x00071130
ram:000710fa  LAB_ram_000710fa: ld.w 0x64[r28],r10
ram:000710fe  addi 0x80,r10,r10
ram:00071102  ld.h 0x0[r10],r15
ram:00071106  mov r15,r16
ram:00071108  add r28,r16
ram:0007110a  mov r16,r6
ram:0007110c  ld.w 0x4[r10],r14
ram:00071110  mov 0x71118,lp
ram:00071116  jmp [r14]
ram:00071118  mov r10,r11
ram:0007111a  mov r11,r29
ram:0007111c  br 0x00071130
ram:0007111e  LAB_ram_0007111e: mov 0x1,r29
ram:00071120  br 0x00071130
ram:00071122  LAB_ram_00071122: mov r28,r6
ram:00071124  mov 0x0,r7
ram:00071126  mov 0xd436c,r8
ram:0007112c  jarl 0x000711e2,lp
ram:00071130  LAB_ram_00071130: movea 0xc,r28,r13
ram:00071134  st.w r13,0x0[r27]
ram:00071138  mov r29,r11
ram:0007113a  mov r11,r10
ram:0007113c  ld.w 0xc[sp],lp
ram:00071140  ld.w 0x0[sp],r29
ram:00071144  ld.w 0x4[sp],r28
ram:00071148  ld.w 0x8[sp],r27
ram:0007114c  addi 0x10,sp,sp
ram:00071150  jmp [lp]
*/
