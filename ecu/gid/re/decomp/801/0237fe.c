// dpid_17_adc @ ram:000237fe  (128 bytes)

/* ADC voltage */

void dpid_17_adc(undefined1 *param_1)

{
  ushort uStack_a;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_ram_000235bc(&uStack_a);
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
ram:000237fe  add -0xc,sp
ram:00023800  st.w lp,0x8[sp]
ram:00023804  st.w r29,0x4[sp]
ram:00023808  mov r6,r29
ram:0002380a  st.b r0,0x0[r29]
ram:0002380e  addi 0x1,r29,r17
ram:00023812  st.b r0,0x0[r17]
ram:00023816  addi 0x2,r29,r16
ram:0002381a  st.b r0,0x0[r16]
ram:0002381e  addi 0x3,r29,r15
ram:00023822  st.b r0,0x0[r15]
ram:00023826  movea 0x2,sp,r6
ram:0002382a  jarl 0x000235bc,lp
ram:0002382e  ld.hu 0x2[sp],r14
ram:00023832  addi -0x9f6,r14,r0
ram:00023836  bc 0x00023856
ram:00023838  addi 0x4,r29,r13
ram:0002383c  ld.hu 0x2[sp],r12
ram:00023840  addi 0x5,r12,r11
ram:00023844  mov 0xa,r17
ram:00023846  mov r11,r16
ram:00023848  divh r17,r16
ram:0002384a  mov r16,r10
ram:0002384c  mov r10,r15
ram:0002384e  zxb r15
ram:00023850  st.b r15,0x0[r13]
ram:00023854  br 0x00023862
ram:00023856  LAB_ram_00023856: addi 0x4,r29,r14
ram:0002385a  movea 0xff,r0,r13
ram:0002385e  st.b r13,0x0[r14]
ram:00023862  LAB_ram_00023862: addi 0x5,r29,r12
ram:00023866  st.b r0,0x0[r12]
ram:0002386a  addi 0x6,r29,r11
ram:0002386e  st.b r0,0x0[r11]
ram:00023872  ld.w 0x8[sp],lp
ram:00023876  ld.w 0x4[sp],r29
ram:0002387a  add 0xc,sp
ram:0002387c  jmp [lp]
*/
