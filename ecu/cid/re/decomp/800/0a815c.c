// bsp_adc_ratio @ ram:000a815c  (168 bytes)

/* Library, not used */

undefined4 bsp_adc_ratio(char param_1,char param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar2 = bsp_adc_present();
  if (iVar2 == 0) {
    uVar5 = 0xf;
  }
  else if (param_2 < 0) {
    uVar1 = bsp_adc_read((int)param_1);
    *param_3 = uVar1;
  }
  else {
    uVar3 = bsp_adc_read((int)param_2);
    if (uVar3 < 0x4001) {
      uVar5 = 0xe;
    }
    else {
      uVar4 = bsp_adc_read((int)param_1);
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
ram:000a815c  addi -0x14,sp,sp
ram:000a8160  st.w lp,0x10[sp]
ram:000a8164  st.w r26,0xc[sp]
ram:000a8168  st.w r27,0x8[sp]
ram:000a816c  st.w r28,0x4[sp]
ram:000a8170  st.w r29,0x0[sp]
ram:000a8174  mov r6,r29
ram:000a8176  sxb r29
ram:000a8178  mov r7,r28
ram:000a817a  sxb r28
ram:000a817c  mov r8,r26
ram:000a817e  mov 0x0,r27
ram:000a8180  jarl 0x000a8156,lp
ram:000a8184  mov r10,r11
ram:000a8186  cmp r0,r11
ram:000a8188  be 0x000a81e4
ram:000a818a  mov r28,r17
ram:000a818c  cmp r0,r17
ram:000a818e  blt 0x000a81d4
ram:000a8190  mov r28,r16
ram:000a8192  mov r16,r6
ram:000a8194  jarl 0x000a8204,lp
ram:000a8198  mov r10,r11
ram:000a819a  mov r11,r28
ram:000a819c  mov r28,r15
ram:000a819e  addi -0x4001,r15,r0
ram:000a81a2  bnc 0x000a81d0
ram:000a81a4  mov r29,r14
ram:000a81a6  mov r14,r6
ram:000a81a8  jarl 0x000a8204,lp
ram:000a81ac  mov r10,r11
ram:000a81ae  mov r28,r13
ram:000a81b0  cmp r13,r11
ram:000a81b2  bc 0x000a81be
ram:000a81b4  ori 0xffff,r0,r12
ram:000a81b8  st.h r12,0x0[r26]
ram:000a81bc  br 0x000a81e6
ram:000a81be  LAB_ram_000a81be: shl 0x10,r11
ram:000a81c0  mov r11,r10
ram:000a81c2  divu r28,r10,r0
ram:000a81c6  mov r10,r17
ram:000a81c8  zxh r17
ram:000a81ca  st.h r17,0x0[r26]
ram:000a81ce  br 0x000a81e6
ram:000a81d0  LAB_ram_000a81d0: mov 0xe,r27
ram:000a81d2  br 0x000a81e6
ram:000a81d4  LAB_ram_000a81d4: mov r29,r16
ram:000a81d6  mov r16,r6
ram:000a81d8  jarl 0x000a8204,lp
ram:000a81dc  mov r10,r11
ram:000a81de  st.h r11,0x0[r26]
ram:000a81e2  br 0x000a81e6
ram:000a81e4  LAB_ram_000a81e4: mov 0xf,r27
ram:000a81e6  LAB_ram_000a81e6: mov r27,r11
ram:000a81e8  mov r11,r10
ram:000a81ea  ld.w 0x10[sp],lp
ram:000a81ee  ld.w 0x0[sp],r29
ram:000a81f2  ld.w 0x4[sp],r28
ram:000a81f6  ld.w 0x8[sp],r27
ram:000a81fa  ld.w 0xc[sp],r26
ram:000a81fe  addi 0x14,sp,sp
ram:000a8202  jmp [lp]
*/
