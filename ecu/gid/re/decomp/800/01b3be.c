// FUN_ram_0001b3be @ ram:0001b3be  (224 bytes)

void FUN_ram_0001b3be(void)

{
  int iVar1;
  
  FUN_ram_0001dfde();
  if (DAT_ram_0100315c == 0) {
    iVar1 = FUN_ram_0001d2a0(1);
    if (iVar1 != 0) {
      FUN_ram_0003f062();
      DAT_ram_01003164 = 800;
      DAT_ram_01003154 = 0;
      DAT_ram_01003158 = 0;
      DAT_ram_01003150 = 0;
      DAT_ram_0100315c = 1;
    }
  }
  else if (DAT_ram_0100315c == 1) {
    FUN_ram_0001de9e();
    FUN_ram_0001d4ee();
    FUN_ram_0001d2fe();
    FUN_ram_0001dd6a();
    FUN_ram_0001dba2();
    iVar1 = FUN_ram_0001d8e4();
    if (iVar1 == 0) {
      FUN_ram_0001d9da();
    }
    FUN_ram_0001d832();
    FUN_ram_0001d892();
    iVar1 = FUN_ram_0001d2a0(1);
    if (iVar1 == 0) {
      if ((DAT_ram_01003162 == -1) && (DAT_ram_01003154 == 0)) {
        if (DAT_ram_01003164 == 0) {
          FUN_ram_0003f064();
          DAT_ram_0100315c = 0;
        }
      }
      else {
        DAT_ram_01003164 = 800;
      }
    }
    else {
      DAT_ram_01003164 = 800;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0001b3be  add -0x4,sp
ram:0001b3c0  st.w lp,0x0[sp]
ram:0001b3c4  jarl 0x0001dfde,lp
ram:0001b3c8  movhi 0x100,r0,r10
ram:0001b3cc  ld.w 0x315c[r10],r10
ram:0001b3d0  cmp 0x1,r10
ram:0001b3d2  bc 0x0001b3d8
ram:0001b3d4  be 0x0001b416
ram:0001b3d6  br 0x0001b496
ram:0001b3d8  LAB_ram_0001b3d8: mov 0x1,r6
ram:0001b3da  jarl 0x0001d2a0,lp
ram:0001b3de  cmp r0,r10
ram:0001b3e0  be 0x0001b496
ram:0001b3e2  jarl 0x0003f062,lp
ram:0001b3e6  movea 0x320,r0,r17
ram:0001b3ea  movhi 0x100,r0,r1
ram:0001b3ee  st.h r17,0x3164[r1]
ram:0001b3f2  movhi 0x100,r0,r1
ram:0001b3f6  st.w r0,0x3154[r1]
ram:0001b3fa  movhi 0x100,r0,r1
ram:0001b3fe  st.w r0,0x3158[r1]
ram:0001b402  movhi 0x100,r0,r1
ram:0001b406  st.w r0,0x3150[r1]
ram:0001b40a  mov 0x1,r16
ram:0001b40c  movhi 0x100,r0,r1
ram:0001b410  st.w r16,0x315c[r1]
ram:0001b414  br 0x0001b496
ram:0001b416  LAB_ram_0001b416: jarl 0x0001de9e,lp
ram:0001b41a  jarl 0x0001d4ee,lp
ram:0001b41e  jarl 0x0001d2fe,lp
ram:0001b422  jarl 0x0001dd6a,lp
ram:0001b426  jarl 0x0001dba2,lp
ram:0001b42a  jarl 0x0001d8e4,lp
ram:0001b42e  cmp r0,r10
ram:0001b430  bne 0x0001b436
ram:0001b432  jarl 0x0001d9da,lp
ram:0001b436  LAB_ram_0001b436: jarl 0x0001d832,lp
ram:0001b43a  jarl 0x0001d892,lp
ram:0001b43e  mov 0x1,r6
ram:0001b440  jarl 0x0001d2a0,lp
ram:0001b444  cmp r0,r10
ram:0001b446  be 0x0001b456
ram:0001b448  movea 0x320,r0,r15
ram:0001b44c  movhi 0x100,r0,r1
ram:0001b450  st.h r15,0x3164[r1]
ram:0001b454  br 0x0001b496
ram:0001b456  LAB_ram_0001b456: movhi 0x100,r0,r14
ram:0001b45a  ld.hu 0x3162[r14],r14
ram:0001b45e  xori 0xffff,r14,r0
ram:0001b462  bne 0x0001b470
ram:0001b464  movhi 0x100,r0,r13
ram:0001b468  ld.w 0x3154[r13],r13
ram:0001b46c  cmp r0,r13
ram:0001b46e  be 0x0001b47e
ram:0001b470  LAB_ram_0001b470: movea 0x320,r0,r12
ram:0001b474  movhi 0x100,r0,r1
ram:0001b478  st.h r12,0x3164[r1]
ram:0001b47c  br 0x0001b496
ram:0001b47e  LAB_ram_0001b47e: movhi 0x100,r0,r11
ram:0001b482  ld.hu 0x3164[r11],r11
ram:0001b486  cmp r0,r11
ram:0001b488  bne 0x0001b496
ram:0001b48a  jarl 0x0003f064,lp
ram:0001b48e  movhi 0x100,r0,r1
ram:0001b492  st.w r0,0x315c[r1]
ram:0001b496  LAB_ram_0001b496: ld.w 0x0[sp],lp
ram:0001b49a  add 0x4,sp
ram:0001b49c  jmp [lp]
*/
