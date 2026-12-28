// FUN_ram_000a982c @ ram:000a982c  (232 bytes)

void FUN_ram_000a982c(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uStack_9;
  
  if (DAT_ram_0100257a == '\0') {
    if (DAT_ram_01002578 < DAT_ram_0100257e) {
      iVar2 = FUN_ram_00037d28(&DAT_ram_01042260,&uStack_9);
      if (iVar2 != 0) {
        DAT_ram_01002578 = DAT_ram_01002578 + 1;
        FUN_ram_000aaed8(3,uStack_9);
      }
    }
    else if (DAT_ram_01002580 != (code *)0x0) {
      (*DAT_ram_01002580)(2);
    }
  }
  else if (DAT_ram_0100257c < DAT_ram_0100257e) {
    puVar3 = (undefined1 *)((uint)DAT_ram_0100257c + DAT_ram_0104225c);
    uVar1 = FUN_ram_000aaf0e(4);
    *puVar3 = uVar1;
    DAT_ram_0100257c = DAT_ram_0100257c + 1;
  }
  else if (DAT_ram_01002580 != (code *)0x0) {
    (*DAT_ram_01002580)(1);
  }
  return;
}


/* ---- disassembly ----
ram:000a982c  add -0xc,sp
ram:000a982e  st.w lp,0x8[sp]
ram:000a9832  st.w r29,0x4[sp]
ram:000a9836  movhi 0x100,r0,r17
ram:000a983a  ld.bu 0x257a[r17],r17
ram:000a983e  cmp r0,r17
ram:000a9840  be 0x000a98a6
ram:000a9842  movhi 0x100,r0,r16
ram:000a9846  ld.hu 0x257c[r16],r16
ram:000a984a  movhi 0x100,r0,r15
ram:000a984e  ld.hu 0x257e[r15],r15
ram:000a9852  cmp r15,r16
ram:000a9854  bnc 0x000a9886
ram:000a9856  movhi 0x100,r0,r10
ram:000a985a  ld.hu 0x257c[r10],r10
ram:000a985e  movhi 0x104,r0,r11
ram:000a9862  ld.w 0x225c[r11],r11
ram:000a9866  mov r10,r29
ram:000a9868  add r11,r29
ram:000a986a  mov 0x4,r6
ram:000a986c  jarl 0x000aaf0e,lp
ram:000a9870  st.b r10,0x0[r29]
ram:000a9874  mov 0x100257c,r10
ram:000a987a  ld.hu 0x0[r10],r14
ram:000a987e  add 0x1,r14
ram:000a9880  st.h r14,0x0[r10]
ram:000a9884  br 0x000a9908
ram:000a9886  LAB_ram_000a9886: movhi 0x100,r0,r13
ram:000a988a  ld.w 0x2580[r13],r13
ram:000a988e  cmp r0,r13
ram:000a9890  be 0x000a9908
ram:000a9892  mov 0x1,r6
ram:000a9894  movhi 0x100,r0,r12
ram:000a9898  ld.w 0x2580[r12],r12
ram:000a989c  mov 0xa98a4,lp
ram:000a98a2  jmp [r12]
ram:000a98a4  br 0x000a9908
ram:000a98a6  LAB_ram_000a98a6: movhi 0x100,r0,r11
ram:000a98aa  ld.hu 0x2578[r11],r11
ram:000a98ae  movhi 0x100,r0,r10
ram:000a98b2  ld.hu 0x257e[r10],r10
ram:000a98b6  cmp r10,r11
ram:000a98b8  bnc 0x000a98ea
ram:000a98ba  mov 0x1042260,r6
ram:000a98c0  movea 0x3,sp,r7
ram:000a98c4  jarl 0x00037d28,lp
ram:000a98c8  cmp r0,r10
ram:000a98ca  be 0x000a9908
ram:000a98cc  mov 0x1002578,r10
ram:000a98d2  ld.hu 0x0[r10],r17
ram:000a98d6  add 0x1,r17
ram:000a98d8  st.h r17,0x0[r10]
ram:000a98dc  ld.bu 0x3[sp],r16
ram:000a98e0  mov r16,r7
ram:000a98e2  mov 0x3,r6
ram:000a98e4  jarl 0x000aaed8,lp
ram:000a98e8  br 0x000a9908
ram:000a98ea  LAB_ram_000a98ea: movhi 0x100,r0,r15
ram:000a98ee  ld.w 0x2580[r15],r15
ram:000a98f2  cmp r0,r15
ram:000a98f4  be 0x000a9908
ram:000a98f6  mov 0x2,r6
ram:000a98f8  movhi 0x100,r0,r14
ram:000a98fc  ld.w 0x2580[r14],r14
ram:000a9900  mov 0xa9908,lp
ram:000a9906  jmp [r14]
ram:000a9908  LAB_ram_000a9908: ld.w 0x8[sp],lp
ram:000a990c  ld.w 0x4[sp],r29
ram:000a9910  add 0xc,sp
ram:000a9912  jmp [lp]
*/
