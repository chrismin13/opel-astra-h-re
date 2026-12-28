// spi_irq @ ram:000a781e  (232 bytes)

/* One byte sent or received */

void spi_irq(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uStack_9;
  
  if (DAT_ram_01082956 == '\0') {
    if (DAT_ram_01082954 < DAT_ram_0108295a) {
      iVar2 = ring_get(&DAT_ram_010c2858,&uStack_9);
      if (iVar2 != 0) {
        DAT_ram_01082954 = DAT_ram_01082954 + 1;
        spi_reg_set(3,uStack_9);
      }
    }
    else if (DAT_ram_0108295c != (code *)0x0) {
      (*DAT_ram_0108295c)(2);
    }
  }
  else if (DAT_ram_01082958 < DAT_ram_0108295a) {
    puVar3 = (undefined1 *)((uint)DAT_ram_01082958 + DAT_ram_010c2854);
    uVar1 = spi_reg_get(4);
    *puVar3 = uVar1;
    DAT_ram_01082958 = DAT_ram_01082958 + 1;
  }
  else if (DAT_ram_0108295c != (code *)0x0) {
    (*DAT_ram_0108295c)(1);
  }
  return;
}


/* ---- disassembly ----
ram:000a781e  add -0xc,sp
ram:000a7820  st.w lp,0x8[sp]
ram:000a7824  st.w r29,0x4[sp]
ram:000a7828  movhi 0x108,r0,r17
ram:000a782c  ld.bu 0x2956[r17],r17
ram:000a7830  cmp r0,r17
ram:000a7832  be 0x000a7898
ram:000a7834  movhi 0x108,r0,r16
ram:000a7838  ld.hu 0x2958[r16],r16
ram:000a783c  movhi 0x108,r0,r15
ram:000a7840  ld.hu 0x295a[r15],r15
ram:000a7844  cmp r15,r16
ram:000a7846  bnc 0x000a7878
ram:000a7848  movhi 0x108,r0,r10
ram:000a784c  ld.hu 0x2958[r10],r10
ram:000a7850  movhi 0x10c,r0,r11
ram:000a7854  ld.w 0x2854[r11],r11
ram:000a7858  mov r10,r29
ram:000a785a  add r11,r29
ram:000a785c  mov 0x4,r6
ram:000a785e  jarl 0x000a8ef0,lp
ram:000a7862  st.b r10,0x0[r29]
ram:000a7866  mov 0x1082958,r10
ram:000a786c  ld.hu 0x0[r10],r14
ram:000a7870  add 0x1,r14
ram:000a7872  st.h r14,0x0[r10]
ram:000a7876  br 0x000a78fa
ram:000a7878  LAB_ram_000a7878: movhi 0x108,r0,r13
ram:000a787c  ld.w 0x295c[r13],r13
ram:000a7880  cmp r0,r13
ram:000a7882  be 0x000a78fa
ram:000a7884  mov 0x1,r6
ram:000a7886  movhi 0x108,r0,r12
ram:000a788a  ld.w 0x295c[r12],r12
ram:000a788e  mov 0xa7896,lp
ram:000a7894  jmp [r12]
ram:000a7896  br 0x000a78fa
ram:000a7898  LAB_ram_000a7898: movhi 0x108,r0,r11
ram:000a789c  ld.hu 0x2954[r11],r11
ram:000a78a0  movhi 0x108,r0,r10
ram:000a78a4  ld.hu 0x295a[r10],r10
ram:000a78a8  cmp r10,r11
ram:000a78aa  bnc 0x000a78dc
ram:000a78ac  mov 0x10c2858,r6
ram:000a78b2  movea 0x3,sp,r7
ram:000a78b6  jarl 0x00037586,lp
ram:000a78ba  cmp r0,r10
ram:000a78bc  be 0x000a78fa
ram:000a78be  mov 0x1082954,r10
ram:000a78c4  ld.hu 0x0[r10],r17
ram:000a78c8  add 0x1,r17
ram:000a78ca  st.h r17,0x0[r10]
ram:000a78ce  ld.bu 0x3[sp],r16
ram:000a78d2  mov r16,r7
ram:000a78d4  mov 0x3,r6
ram:000a78d6  jarl 0x000a8eba,lp
ram:000a78da  br 0x000a78fa
ram:000a78dc  LAB_ram_000a78dc: movhi 0x108,r0,r15
ram:000a78e0  ld.w 0x295c[r15],r15
ram:000a78e4  cmp r0,r15
ram:000a78e6  be 0x000a78fa
ram:000a78e8  mov 0x2,r6
ram:000a78ea  movhi 0x108,r0,r14
ram:000a78ee  ld.w 0x295c[r14],r14
ram:000a78f2  mov 0xa78fa,lp
ram:000a78f8  jmp [r14]
ram:000a78fa  LAB_ram_000a78fa: ld.w 0x8[sp],lp
ram:000a78fe  ld.w 0x4[sp],r29
ram:000a7902  add 0xc,sp
ram:000a7904  jmp [lp]
*/
