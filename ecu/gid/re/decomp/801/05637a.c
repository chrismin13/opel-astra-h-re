// FUN_ram_0005637a @ ram:0005637a  (132 bytes)

void FUN_ram_0005637a(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  for (uVar4 = 0; uVar4 < *(byte *)(param_1 + 0x1d9); uVar4 = uVar4 + 1 & 0xff) {
    if (*(char *)(param_1 + 0x6fe) == '\0') {
      if (*(char *)(param_1 + 0xd9) == '\0') {
        uVar3 = 1;
        if (uVar4 == 0) {
          uVar1 = 1;
          uVar2 = 1;
        }
        else {
          uVar1 = 0;
          uVar2 = 0;
        }
      }
      else {
        uVar1 = 0;
        uVar2 = 0;
        uVar3 = 0;
      }
      FUN_ram_0006069a(param_1 + 0x1dc + uVar4 * 0xd8,0,uVar1,0,uVar2,0,uVar3,0,1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005637a  addi -0x20,sp,sp
ram:0005637e  st.w lp,0x1c[sp]
ram:00056382  st.w r28,0x18[sp]
ram:00056386  st.w r29,0x14[sp]
ram:0005638a  mov r6,r28
ram:0005638c  mov 0x0,r29
ram:0005638e  br 0x000563e4
ram:00056390  LAB_ram_00056390: ld.bu 0x6fe[r28],r17
ram:00056394  cmp r0,r17
ram:00056396  bne 0x000563e0
ram:00056398  ld.bu 0xd9[r28],r16
ram:0005639c  cmp r0,r16
ram:0005639e  bne 0x000563ac
ram:000563a0  mov 0x1,r11
ram:000563a2  cmp r0,r29
ram:000563a4  be 0x000563b4
ram:000563a6  mov 0x0,r8
ram:000563a8  mov 0x0,r10
ram:000563aa  br 0x000563b8
ram:000563ac  LAB_ram_000563ac: mov 0x0,r8
ram:000563ae  mov 0x0,r10
ram:000563b0  mov 0x0,r11
ram:000563b2  br 0x000563b8
ram:000563b4  LAB_ram_000563b4: mov 0x1,r8
ram:000563b6  mov 0x1,r10
ram:000563b8  LAB_ram_000563b8: mulhi 0xd8,r29,r14
ram:000563bc  movea 0x1dc,r28,r6
ram:000563c0  st.w r10,0x0[sp]
ram:000563c4  add r14,r6
ram:000563c6  st.w r0,0x4[sp]
ram:000563ca  st.w r0,0xc[sp]
ram:000563ce  st.w r11,0x8[sp]
ram:000563d2  mov 0x1,r11
ram:000563d4  st.w r11,0x10[sp]
ram:000563d8  mov 0x0,r7
ram:000563da  mov 0x0,r9
ram:000563dc  jarl 0x0006069a,lp
ram:000563e0  LAB_ram_000563e0: add 0x1,r29
ram:000563e2  zxb r29
ram:000563e4  LAB_ram_000563e4: ld.bu 0x1d9[r28],r17
ram:000563e8  cmp r17,r29
ram:000563ea  bc 0x00056390
ram:000563ec  ld.w 0x18[sp],r28
ram:000563f0  ld.w 0x14[sp],r29
ram:000563f4  ld.w 0x1c[sp],lp
ram:000563f8  addi 0x20,sp,sp
ram:000563fc  jmp [lp]
*/
