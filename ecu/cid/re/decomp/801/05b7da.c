// CScale_KeyToStep @ ram:0005b7da  (122 bytes)

/* turn direction by setting; 4 = +1, 5 = -1 */

undefined4 CScale_KeyToStep(undefined4 param_1,byte param_2,char param_3,char param_4,char param_5)

{
  int iVar1;
  
  if (param_2 < 3) {
    if (param_2 == 0) {
      if (param_4 != '\0') {
        param_3 = -param_3;
      }
      iVar1 = (int)param_3;
    }
    else if (param_2 == 1) {
      if (param_4 == '\0') {
        param_3 = -param_3;
      }
      iVar1 = (int)param_3;
    }
    else {
      if (param_5 != '\0') {
        param_3 = -param_3;
      }
      iVar1 = (int)param_3;
    }
  }
  else if (param_2 < 4) {
    if (param_5 == '\0') {
      param_3 = -param_3;
    }
    iVar1 = (int)param_3;
  }
  else if (param_2 == 4) {
    iVar1 = 1;
  }
  else {
    if (param_2 != 5) {
      return 0;
    }
    iVar1 = -1;
  }
  CScaleData_Step(param_1,iVar1);
  return 1;
}


/* ---- disassembly ----
ram:0005b7da  add -0x4,sp
ram:0005b7dc  st.w lp,0x0[sp]
ram:0005b7e0  sxb r8
ram:0005b7e2  zxb r9
ram:0005b7e4  ld.bu 0x4[sp],r11
ram:0005b7e8  mov 0x0,r13
ram:0005b7ea  zxb r7
ram:0005b7ec  cmp 0x3,r7
ram:0005b7ee  bnc 0x0005b7f8
ram:0005b7f0  cmp 0x1,r7
ram:0005b7f2  bc 0x0005b836
ram:0005b7f4  be 0x0005b816
ram:0005b7f6  br 0x0005b804
ram:0005b7f8  LAB_ram_0005b7f8: cmp 0x4,r7
ram:0005b7fa  bc 0x0005b824
ram:0005b7fc  be 0x0005b812
ram:0005b7fe  cmp 0x5,r7
ram:0005b800  be 0x0005b832
ram:0005b802  br 0x0005b848
ram:0005b804  LAB_ram_0005b804: mov r8,r15
ram:0005b806  cmp r0,r11
ram:0005b808  be 0x0005b80c
ram:0005b80a  subr r0,r15
ram:0005b80c  LAB_ram_0005b80c: mov r15,r7
ram:0005b80e  sxb r7
ram:0005b810  br 0x0005b842
ram:0005b812  LAB_ram_0005b812: mov 0x1,r7
ram:0005b814  br 0x0005b842
ram:0005b816  LAB_ram_0005b816: mov r8,r12
ram:0005b818  cmp r0,r9
ram:0005b81a  bne 0x0005b81e
ram:0005b81c  subr r0,r12
ram:0005b81e  LAB_ram_0005b81e: mov r12,r7
ram:0005b820  sxb r7
ram:0005b822  br 0x0005b842
ram:0005b824  LAB_ram_0005b824: mov r8,r17
ram:0005b826  cmp r0,r11
ram:0005b828  bne 0x0005b82c
ram:0005b82a  subr r0,r17
ram:0005b82c  LAB_ram_0005b82c: mov r17,r7
ram:0005b82e  sxb r7
ram:0005b830  br 0x0005b842
ram:0005b832  LAB_ram_0005b832: mov -0x1,r7
ram:0005b834  br 0x0005b842
ram:0005b836  LAB_ram_0005b836: mov r8,r14
ram:0005b838  cmp r0,r9
ram:0005b83a  be 0x0005b83e
ram:0005b83c  subr r0,r14
ram:0005b83e  LAB_ram_0005b83e: mov r14,r7
ram:0005b840  sxb r7
ram:0005b842  LAB_ram_0005b842: jarl 0x0005b77a,lp
ram:0005b846  mov 0x1,r13
ram:0005b848  LAB_ram_0005b848: ld.w 0x0[sp],lp
ram:0005b84c  mov r13,r10
ram:0005b84e  zxb r10
ram:0005b850  add 0x4,sp
ram:0005b852  jmp [lp]
*/
