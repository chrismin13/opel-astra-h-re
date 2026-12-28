// dpid_17_adc @ ram:000237ec  (128 bytes)

/* ADC voltage */

void dpid_17_adc(undefined1 *param_1)

{
  ushort uStack_a;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_ram_000235aa(&uStack_a);
  if (uStack_a < 0x9f6) {
    param_1[4] = (char)((uStack_a + 5) / 10);
  }
  else {
    param_1[4] = 0xff;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


/* ---- disassembly ----
ram:000237ec  add -0xc,sp
ram:000237ee  st.w lp,0x8[sp]
ram:000237f2  st.w r29,0x4[sp]
ram:000237f6  mov r6,r29
ram:000237f8  st.b r0,0x0[r29]
ram:000237fc  addi 0x1,r29,r17
ram:00023800  st.b r0,0x0[r17]
ram:00023804  addi 0x2,r29,r16
ram:00023808  st.b r0,0x0[r16]
ram:0002380c  addi 0x3,r29,r15
ram:00023810  st.b r0,0x0[r15]
ram:00023814  movea 0x2,sp,r6
ram:00023818  jarl 0x000235aa,lp
ram:0002381c  ld.hu 0x2[sp],r14
ram:00023820  addi -0x9f6,r14,r0
ram:00023824  bc 0x00023844
ram:00023826  addi 0x4,r29,r13
ram:0002382a  ld.hu 0x2[sp],r12
ram:0002382e  addi 0x5,r12,r11
ram:00023832  mov 0xa,r17
ram:00023834  mov r11,r16
ram:00023836  divh r17,r16
ram:00023838  mov r16,r10
ram:0002383a  mov r10,r15
ram:0002383c  zxb r15
ram:0002383e  st.b r15,0x0[r13]
ram:00023842  br 0x00023850
ram:00023844  LAB_ram_00023844: addi 0x4,r29,r14
ram:00023848  movea 0xff,r0,r13
ram:0002384c  st.b r13,0x0[r14]
ram:00023850  LAB_ram_00023850: addi 0x5,r29,r12
ram:00023854  st.b r0,0x0[r12]
ram:00023858  addi 0x6,r29,r11
ram:0002385c  st.b r0,0x0[r11]
ram:00023860  ld.w 0x8[sp],lp
ram:00023864  ld.w 0x4[sp],r29
ram:00023868  add 0xc,sp
ram:0002386a  jmp [lp]
*/
