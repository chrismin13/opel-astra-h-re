// CCcMon_TyreAxleRear_GetSignal @ ram:0008463a  (128 bytes)

/* 0x530 byte 6 bits 3-4 = 2 */

undefined4 CCcMon_TyreAxleRear_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_f;
  byte bStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = CTyreData_Instance();
  iVar2 = CTyreData_IsSystemPresent(uVar1);
  if (iVar2 != 0) {
    sig_ls_530_b1_4(&bStack_e,&cStack_f);
    sig_ls_530_b1_5(&bStack_d,&cStack_f);
    sig_ls_530_b6_3(param_1,&cStack_f);
    if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_f == '\x02')) &&
       (((bStack_e & 4) == 0 && ((bStack_d & 4) == 0)))) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0008463a  add -0x10,sp
ram:0008463c  st.w lp,0xc[sp]
ram:00084640  st.w r28,0x8[sp]
ram:00084644  st.w r29,0x4[sp]
ram:00084648  mov r6,r29
ram:0008464a  mov 0x1,r28
ram:0008464c  jarl 0x00084036,lp
ram:00084650  mov r10,r6
ram:00084652  jarl 0x00084226,lp
ram:00084656  mov r10,r11
ram:00084658  cmp r0,r11
ram:0008465a  be 0x000846a4
ram:0008465c  movea 0x2,sp,r6
ram:00084660  movea 0x1,sp,r7
ram:00084664  jarl 0x000298fc,lp
ram:00084668  movea 0x3,sp,r6
ram:0008466c  movea 0x1,sp,r7
ram:00084670  jarl 0x00029b9c,lp
ram:00084674  mov r29,r6
ram:00084676  movea 0x1,sp,r7
ram:0008467a  jarl 0x0002a3bc,lp
ram:0008467e  tst1 0x1,0x0[r29]
ram:00084682  bne 0x000846a4
ram:00084684  tst1 0x4,0x0[r29]
ram:00084688  bne 0x000846a4
ram:0008468a  ld.bu 0x1[sp],r17
ram:0008468e  cmp 0x2,r17
ram:00084690  bne 0x000846a4
ram:00084692  tst1 0x2,0x2[sp]
ram:00084696  bne 0x000846a4
ram:00084698  movea 0x1,sp,r19
ram:0008469c  tst1 0x2,0x2[r19]
ram:000846a0  bne 0x000846a4
ram:000846a2  mov 0x0,r28
ram:000846a4  LAB_ram_000846a4: mov r28,r11
ram:000846a6  mov r11,r10
ram:000846a8  ld.w 0xc[sp],lp
ram:000846ac  ld.w 0x4[sp],r29
ram:000846b0  ld.w 0x8[sp],r28
ram:000846b4  addi 0x10,sp,sp
ram:000846b8  jmp [lp]
*/
