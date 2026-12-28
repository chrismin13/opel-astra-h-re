// FUN_ram_000a4414 @ ram:000a4414  (204 bytes)

uint FUN_ram_000a4414(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00039cee();
  if (iVar1 != 0) {
    if ((param_1 == 0x83) &&
       ((iVar1 = FUN_ram_0003c820(), iVar1 == 0xd || (iVar1 = FUN_ram_0003c820(), iVar1 == 10)))) {
      param_1 = 0;
    }
    else {
      iVar1 = FUN_ram_000a4546();
      if (iVar1 == 0) {
        if (((((param_1 == 0x6f) || (param_1 == 0x6e)) || (param_1 == 0x6c)) || (param_1 == 0x6d))
           && (param_1 = 0, DAT_ram_0104164c == 0)) {
          DAT_ram_0104164c = 2;
          FUN_ram_000a3372(0x6b,0x7e,2);
        }
      }
      else if (param_1 == 0x6e) {
        param_1 = 0x6b;
      }
      else if (param_1 == 0x6f) {
        param_1 = 0x6b;
      }
    }
  }
  return param_1 & 0xff;
}


/* ---- disassembly ----
ram:000a4414  add -0xc,sp
ram:000a4416  st.w lp,0x8[sp]
ram:000a441a  st.w r28,0x4[sp]
ram:000a441e  st.w r29,0x0[sp]
ram:000a4422  mov r6,r29
ram:000a4424  mov r29,r28
ram:000a4426  jarl 0x00039cee,lp
ram:000a442a  mov r10,r11
ram:000a442c  cmp r0,r11
ram:000a442e  be 0x000a44c4
ram:000a4430  addi -0x83,r29,r0
ram:000a4434  bne 0x000a444e
ram:000a4436  jarl 0x0003c820,lp
ram:000a443a  mov r10,r11
ram:000a443c  cmp 0xd,r11
ram:000a443e  be 0x000a444a
ram:000a4440  jarl 0x0003c820,lp
ram:000a4444  mov r10,r11
ram:000a4446  cmp 0xa,r11
ram:000a4448  bne 0x000a444e
ram:000a444a  LAB_ram_000a444a: mov 0x0,r28
ram:000a444c  br 0x000a44c4
ram:000a444e  LAB_ram_000a444e: jarl 0x000a4546,lp
ram:000a4452  mov r10,r11
ram:000a4454  cmp r0,r11
ram:000a4456  bne 0x000a44a4
ram:000a4458  addi -0x6f,r29,r0
ram:000a445c  be 0x000a4470
ram:000a445e  addi -0x6e,r29,r0
ram:000a4462  be 0x000a4470
ram:000a4464  addi -0x6c,r29,r0
ram:000a4468  be 0x000a4470
ram:000a446a  addi -0x6d,r29,r0
ram:000a446e  bne 0x000a44c4
ram:000a4470  LAB_ram_000a4470: mov 0x0,r28
ram:000a4472  mov 0x10414f4,r16
ram:000a4478  addi 0x154,r16,r17
ram:000a447c  ld.w 0x4[r17],r15
ram:000a4480  cmp r0,r15
ram:000a4482  bne 0x000a44c4
ram:000a4484  mov 0x10414f4,r13
ram:000a448a  addi 0x154,r13,r14
ram:000a448e  mov 0x2,r12
ram:000a4490  st.w r12,0x4[r14]
ram:000a4494  movea 0x6b,r0,r6
ram:000a4498  movea 0x7e,r0,r7
ram:000a449c  mov 0x2,r8
ram:000a449e  jarl 0x000a3372,lp
ram:000a44a2  br 0x000a44c4
ram:000a44a4  LAB_ram_000a44a4: mov r29,r11
ram:000a44a6  movea 0x6e,r0,r18
ram:000a44aa  cmp r18,r11
ram:000a44ac  be 0x000a44bc
ram:000a44ae  movea 0x6f,r0,r18
ram:000a44b2  cmp r18,r11
ram:000a44b4  bne 0x000a44c2
ram:000a44b6  movea 0x6b,r0,r28
ram:000a44ba  br 0x000a44c4
ram:000a44bc  LAB_ram_000a44bc: movea 0x6b,r0,r28
ram:000a44c0  br 0x000a44c4
ram:000a44c2  LAB_ram_000a44c2: mov r29,r28
ram:000a44c4  LAB_ram_000a44c4: mov r28,r11
ram:000a44c6  zxb r11
ram:000a44c8  mov r11,r10
ram:000a44ca  mov r10,r11
ram:000a44cc  zxb r11
ram:000a44ce  mov r11,r10
ram:000a44d0  ld.w 0x8[sp],lp
ram:000a44d4  ld.w 0x0[sp],r29
ram:000a44d8  ld.w 0x4[sp],r28
ram:000a44dc  add 0xc,sp
ram:000a44de  jmp [lp]
*/
