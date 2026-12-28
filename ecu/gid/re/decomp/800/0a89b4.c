// FUN_ram_000a89b4 @ ram:000a89b4  (232 bytes)

void FUN_ram_000a89b4(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uStack_9;
  
  if (DAT_ram_01002576 == '\0') {
    if (DAT_ram_01002574 < DAT_ram_0100257a) {
      iVar2 = FUN_ram_00037fca(&DAT_ram_01041938,&uStack_9);
      if (iVar2 != 0) {
        DAT_ram_01002574 = DAT_ram_01002574 + 1;
        FUN_ram_000aa01a(3,uStack_9);
      }
    }
    else if (DAT_ram_0100257c != (code *)0x0) {
      (*DAT_ram_0100257c)(2);
    }
  }
  else if (DAT_ram_01002578 < DAT_ram_0100257a) {
    puVar3 = (undefined1 *)((uint)DAT_ram_01002578 + DAT_ram_01041934);
    uVar1 = FUN_ram_000aa050(4);
    *puVar3 = uVar1;
    DAT_ram_01002578 = DAT_ram_01002578 + 1;
  }
  else if (DAT_ram_0100257c != (code *)0x0) {
    (*DAT_ram_0100257c)(1);
  }
  return;
}


/* ---- disassembly ----
ram:000a89b4  add -0xc,sp
ram:000a89b6  st.w lp,0x8[sp]
ram:000a89ba  st.w r29,0x4[sp]
ram:000a89be  movhi 0x100,r0,r17
ram:000a89c2  ld.bu 0x2576[r17],r17
ram:000a89c6  cmp r0,r17
ram:000a89c8  be 0x000a8a2e
ram:000a89ca  movhi 0x100,r0,r16
ram:000a89ce  ld.hu 0x2578[r16],r16
ram:000a89d2  movhi 0x100,r0,r15
ram:000a89d6  ld.hu 0x257a[r15],r15
ram:000a89da  cmp r15,r16
ram:000a89dc  bnc 0x000a8a0e
ram:000a89de  movhi 0x100,r0,r10
ram:000a89e2  ld.hu 0x2578[r10],r10
ram:000a89e6  movhi 0x104,r0,r11
ram:000a89ea  ld.w 0x1934[r11],r11
ram:000a89ee  mov r10,r29
ram:000a89f0  add r11,r29
ram:000a89f2  mov 0x4,r6
ram:000a89f4  jarl 0x000aa050,lp
ram:000a89f8  st.b r10,0x0[r29]
ram:000a89fc  mov 0x1002578,r10
ram:000a8a02  ld.hu 0x0[r10],r14
ram:000a8a06  add 0x1,r14
ram:000a8a08  st.h r14,0x0[r10]
ram:000a8a0c  br 0x000a8a90
ram:000a8a0e  LAB_ram_000a8a0e: movhi 0x100,r0,r13
ram:000a8a12  ld.w 0x257c[r13],r13
ram:000a8a16  cmp r0,r13
ram:000a8a18  be 0x000a8a90
ram:000a8a1a  mov 0x1,r6
ram:000a8a1c  movhi 0x100,r0,r12
ram:000a8a20  ld.w 0x257c[r12],r12
ram:000a8a24  mov 0xa8a2c,lp
ram:000a8a2a  jmp [r12]
ram:000a8a2c  br 0x000a8a90
ram:000a8a2e  LAB_ram_000a8a2e: movhi 0x100,r0,r11
ram:000a8a32  ld.hu 0x2574[r11],r11
ram:000a8a36  movhi 0x100,r0,r10
ram:000a8a3a  ld.hu 0x257a[r10],r10
ram:000a8a3e  cmp r10,r11
ram:000a8a40  bnc 0x000a8a72
ram:000a8a42  mov 0x1041938,r6
ram:000a8a48  movea 0x3,sp,r7
ram:000a8a4c  jarl 0x00037fca,lp
ram:000a8a50  cmp r0,r10
ram:000a8a52  be 0x000a8a90
ram:000a8a54  mov 0x1002574,r10
ram:000a8a5a  ld.hu 0x0[r10],r17
ram:000a8a5e  add 0x1,r17
ram:000a8a60  st.h r17,0x0[r10]
ram:000a8a64  ld.bu 0x3[sp],r16
ram:000a8a68  mov r16,r7
ram:000a8a6a  mov 0x3,r6
ram:000a8a6c  jarl 0x000aa01a,lp
ram:000a8a70  br 0x000a8a90
ram:000a8a72  LAB_ram_000a8a72: movhi 0x100,r0,r15
ram:000a8a76  ld.w 0x257c[r15],r15
ram:000a8a7a  cmp r0,r15
ram:000a8a7c  be 0x000a8a90
ram:000a8a7e  mov 0x2,r6
ram:000a8a80  movhi 0x100,r0,r14
ram:000a8a84  ld.w 0x257c[r14],r14
ram:000a8a88  mov 0xa8a90,lp
ram:000a8a8e  jmp [r14]
ram:000a8a90  LAB_ram_000a8a90: ld.w 0x8[sp],lp
ram:000a8a94  ld.w 0x4[sp],r29
ram:000a8a98  add 0xc,sp
ram:000a8a9a  jmp [lp]
*/
