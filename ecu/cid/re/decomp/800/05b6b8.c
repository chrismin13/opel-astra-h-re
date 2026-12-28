// CScale_KeyToStep @ ram:0005b6b8  (122 bytes)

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
ram:0005b6b8  add -0x4,sp
ram:0005b6ba  st.w lp,0x0[sp]
ram:0005b6be  sxb r8
ram:0005b6c0  zxb r9
ram:0005b6c2  ld.bu 0x4[sp],r11
ram:0005b6c6  mov 0x0,r13
ram:0005b6c8  zxb r7
ram:0005b6ca  cmp 0x3,r7
ram:0005b6cc  bnc 0x0005b6d6
ram:0005b6ce  cmp 0x1,r7
ram:0005b6d0  bc 0x0005b714
ram:0005b6d2  be 0x0005b6f4
ram:0005b6d4  br 0x0005b6e2
ram:0005b6d6  LAB_ram_0005b6d6: cmp 0x4,r7
ram:0005b6d8  bc 0x0005b702
ram:0005b6da  be 0x0005b6f0
ram:0005b6dc  cmp 0x5,r7
ram:0005b6de  be 0x0005b710
ram:0005b6e0  br 0x0005b726
ram:0005b6e2  LAB_ram_0005b6e2: mov r8,r15
ram:0005b6e4  cmp r0,r11
ram:0005b6e6  be 0x0005b6ea
ram:0005b6e8  subr r0,r15
ram:0005b6ea  LAB_ram_0005b6ea: mov r15,r7
ram:0005b6ec  sxb r7
ram:0005b6ee  br 0x0005b720
ram:0005b6f0  LAB_ram_0005b6f0: mov 0x1,r7
ram:0005b6f2  br 0x0005b720
ram:0005b6f4  LAB_ram_0005b6f4: mov r8,r12
ram:0005b6f6  cmp r0,r9
ram:0005b6f8  bne 0x0005b6fc
ram:0005b6fa  subr r0,r12
ram:0005b6fc  LAB_ram_0005b6fc: mov r12,r7
ram:0005b6fe  sxb r7
ram:0005b700  br 0x0005b720
ram:0005b702  LAB_ram_0005b702: mov r8,r17
ram:0005b704  cmp r0,r11
ram:0005b706  bne 0x0005b70a
ram:0005b708  subr r0,r17
ram:0005b70a  LAB_ram_0005b70a: mov r17,r7
ram:0005b70c  sxb r7
ram:0005b70e  br 0x0005b720
ram:0005b710  LAB_ram_0005b710: mov -0x1,r7
ram:0005b712  br 0x0005b720
ram:0005b714  LAB_ram_0005b714: mov r8,r14
ram:0005b716  cmp r0,r9
ram:0005b718  be 0x0005b71c
ram:0005b71a  subr r0,r14
ram:0005b71c  LAB_ram_0005b71c: mov r14,r7
ram:0005b71e  sxb r7
ram:0005b720  LAB_ram_0005b720: jarl 0x0005b658,lp
ram:0005b724  mov 0x1,r13
ram:0005b726  LAB_ram_0005b726: ld.w 0x0[sp],lp
ram:0005b72a  mov r13,r10
ram:0005b72c  zxb r10
ram:0005b72e  add 0x4,sp
ram:0005b730  jmp [lp]
*/
