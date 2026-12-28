// FUN_ram_000204b0 @ ram:000204b0  (2154 bytes)

void FUN_ram_000204b0(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  DAT_ram_010034c0 = FUN_ram_000222ae(0);
  if (DAT_ram_010034ac < 7) {
    if (2 < DAT_ram_010034ac) {
      if (DAT_ram_010034ac == 3) {
        if (DAT_ram_010034bc < DAT_ram_010034c0) {
          DAT_ram_010034bc = 0;
        }
        else {
          DAT_ram_010034bc = DAT_ram_010034bc - DAT_ram_010034c0;
        }
        iVar3 = FUN_ram_00023f14(1);
        if (iVar3 == 0) {
          DAT_ram_010034ac = 0xd;
          DAT_ram_010034b0 = 2;
          DAT_ram_010034a8 = 2;
        }
        else if (DAT_ram_010034bc == 0) {
          FUN_ram_00021570(DAT_ram_010034b4,DAT_ram_010034b8);
          FUN_ram_0002187e(0);
          DAT_ram_010034ac = 0xd;
          DAT_ram_010034b0 = 2;
          DAT_ram_010034a8 = 2;
        }
      }
      else if (DAT_ram_010034ac < 5) {
        if (DAT_ram_010034bc < DAT_ram_010034c0) {
          DAT_ram_010034bc = 0;
        }
        else {
          DAT_ram_010034bc = DAT_ram_010034bc - DAT_ram_010034c0;
        }
        iVar3 = FUN_ram_00023f14(1);
        if (iVar3 == 0) {
          DAT_ram_010034ac = 0xd;
          DAT_ram_010034b0 = 2;
          DAT_ram_010034a8 = 2;
        }
        else if (DAT_ram_010034bc == 0) {
          FUN_ram_00021522();
          FUN_ram_000217bc();
          DAT_ram_010034ac = 0xd;
          DAT_ram_010034b0 = 2;
          DAT_ram_010034a8 = 2;
        }
      }
      else if (DAT_ram_010034ac == 5) {
        if (DAT_ram_010034bc < DAT_ram_010034c0) {
          DAT_ram_010034bc = 0;
        }
        else {
          DAT_ram_010034bc = DAT_ram_010034bc - DAT_ram_010034c0;
        }
        FUN_ram_00021f18();
        iVar3 = FUN_ram_00023f14(1);
        if (iVar3 == 0) {
          if (DAT_ram_010034b0 == 0xc) {
            DAT_ram_010034b0 = 0xc;
            DAT_ram_010034a8 = 0xc;
            DAT_ram_010034ac = 0xd;
          }
          else {
            DAT_ram_010034b0 = 2;
            DAT_ram_010034a8 = 2;
            DAT_ram_010034ac = 0xd;
          }
        }
        else if (DAT_ram_010034bc == 0) {
          DAT_ram_010034c6 = DAT_ram_010034c6 + 1;
          if (DAT_ram_010034c5 < DAT_ram_010034c4) {
            FUN_ram_0002187e(1);
            DAT_ram_010034ac = 0xd;
            DAT_ram_010034b0 = 2;
            DAT_ram_010034a8 = 2;
          }
          else if (DAT_ram_010034c6 < 3) {
            FUN_ram_0002221c();
            DAT_ram_010034bc = 0xc80;
            DAT_ram_010034ac = 10;
          }
          else {
            FUN_ram_0002181c();
            if (DAT_ram_010027fe == '\0') {
              DAT_ram_010034b0 = 0xc;
              DAT_ram_010034a8 = 0xc;
              DAT_ram_010034ac = 0xd;
            }
            else {
              DAT_ram_010034b0 = 2;
              DAT_ram_010034a8 = 2;
              DAT_ram_010034ac = 0xd;
            }
          }
        }
      }
      else {
        if (DAT_ram_010034bc < DAT_ram_010034c0) {
          DAT_ram_010034bc = 0;
        }
        else {
          DAT_ram_010034bc = DAT_ram_010034bc - DAT_ram_010034c0;
        }
        FUN_ram_00021f18();
        iVar3 = FUN_ram_00023f14(1);
        if (iVar3 == 0) {
          DAT_ram_010034ac = 0xd;
          DAT_ram_010034b0 = 2;
          DAT_ram_010034a8 = 2;
        }
        else if (DAT_ram_010034bc == 0) {
          uVar2 = 0;
          if ((DAT_ram_010027f8 == 0) && (DAT_ram_010027fc == 0)) {
            uVar2 = 1;
          }
          FUN_ram_000219f2(uVar2);
          DAT_ram_010034ac = 0xd;
          DAT_ram_010034b0 = 2;
          DAT_ram_010034a8 = 2;
        }
      }
    }
  }
  else if (DAT_ram_010034ac == 7) {
    if (DAT_ram_010034bc < DAT_ram_010034c0) {
      DAT_ram_010034bc = 0;
    }
    else {
      DAT_ram_010034bc = DAT_ram_010034bc - DAT_ram_010034c0;
    }
    FUN_ram_00021f18();
    iVar3 = FUN_ram_00023f14(1);
    if (iVar3 == 0) {
      if (DAT_ram_010034b0 == 0xc) {
        DAT_ram_010034b0 = 0xc;
        DAT_ram_010034a8 = 0xc;
        DAT_ram_010034ac = 0xd;
      }
      else {
        DAT_ram_010034b0 = 2;
        DAT_ram_010034a8 = 2;
        DAT_ram_010034ac = 0xd;
      }
    }
    else if (DAT_ram_010034bc == 0) {
      bVar1 = false;
      if ((DAT_ram_010027f8 == 0) && (DAT_ram_010027fc == 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_ram_000217bc();
        DAT_ram_010034ac = 0xd;
        DAT_ram_010034b0 = 2;
        DAT_ram_010034a8 = 2;
      }
      else if (DAT_ram_010034c5 < DAT_ram_010034c4) {
        FUN_ram_0002187e(1);
        DAT_ram_010034ac = 0xd;
        DAT_ram_010034b0 = 2;
        DAT_ram_010034a8 = 2;
      }
      else if (DAT_ram_010034c6 < 3) {
        FUN_ram_0002221c();
        DAT_ram_010034bc = 0xc80;
        DAT_ram_010034ac = 10;
      }
      else {
        FUN_ram_0002181c();
        if (DAT_ram_010027fe == '\0') {
          DAT_ram_010034b0 = 0xc;
          DAT_ram_010034a8 = 0xc;
          DAT_ram_010034ac = 0xd;
        }
        else {
          DAT_ram_010034b0 = 2;
          DAT_ram_010034a8 = 2;
          DAT_ram_010034ac = 0xd;
        }
      }
    }
    else if (DAT_ram_010034a4 == 8) {
      if (DAT_ram_010034be < DAT_ram_010034c0) {
        DAT_ram_010034be = 0;
      }
      else {
        DAT_ram_010034be = DAT_ram_010034be - DAT_ram_010034c0;
      }
      if (DAT_ram_010034be == 0) {
        uVar2 = 0;
        if ((DAT_ram_010027f8 == 0) && (DAT_ram_010027fc == 0)) {
          uVar2 = 1;
        }
        FUN_ram_000218f6(uVar2);
        bVar1 = false;
        if ((DAT_ram_010027f8 == 0) && (DAT_ram_010027fc == 0)) {
          bVar1 = true;
        }
        FUN_ram_00021728(DAT_ram_010027fc,!bVar1);
        DAT_ram_010034a4 = 9;
      }
    }
  }
  else if (DAT_ram_010034ac == 10) {
    if (DAT_ram_010034bc < DAT_ram_010034c0) {
      DAT_ram_010034bc = 0;
    }
    else {
      DAT_ram_010034bc = DAT_ram_010034bc - DAT_ram_010034c0;
    }
    FUN_ram_00021f18();
    iVar3 = FUN_ram_00023f14(1);
    if (iVar3 == 0) {
      if (DAT_ram_010034b0 == 0xc) {
        DAT_ram_010034b0 = 0xc;
        DAT_ram_010034a8 = 0xc;
        DAT_ram_010034ac = 0xd;
      }
      else {
        DAT_ram_010034b0 = 2;
        DAT_ram_010034a8 = 2;
        DAT_ram_010034ac = 0xd;
      }
    }
    else if (DAT_ram_010034bc == 0) {
      FUN_ram_000215dc();
      bVar1 = false;
      if ((DAT_ram_010027f8 == 0) && (DAT_ram_010027fc == 0)) {
        bVar1 = true;
      }
      FUN_ram_000216c0(DAT_ram_010027fc,!bVar1);
      DAT_ram_010034bc = 0xd48;
      DAT_ram_010034ac = 5;
    }
  }
  else if (DAT_ram_010034ac == 0xb) {
    DAT_ram_010034ac = 0xd;
    DAT_ram_010034b0 = 2;
    DAT_ram_010034a8 = 2;
  }
  else if (DAT_ram_010034ac == 0xd) {
    FUN_ram_00021f18();
    iVar3 = FUN_ram_00022260();
    if (iVar3 == 0) {
      if (((DAT_ram_010034a8 != 2) && (DAT_ram_010034a8 == 0xc)) && (DAT_ram_010027fe != '\0')) {
        FUN_ram_0002187e(1);
        DAT_ram_010034b0 = 2;
        DAT_ram_010034a8 = 2;
      }
    }
    else {
      DAT_ram_010034c6 = 0;
      FUN_ram_0002187e(1);
      bVar1 = false;
      if ((DAT_ram_010027f8 == 0) && (DAT_ram_010027fc == 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_ram_000217bc();
        DAT_ram_010034ac = 0xd;
        DAT_ram_010034b0 = 2;
        DAT_ram_010034a8 = 2;
      }
      else {
        FUN_ram_000215dc();
        bVar1 = false;
        if ((DAT_ram_010027f8 == 0) && (DAT_ram_010027fc == 0)) {
          bVar1 = true;
        }
        FUN_ram_000216c0(DAT_ram_010027fc,!bVar1);
        DAT_ram_010034bc = 0xd48;
        DAT_ram_010034ac = 5;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000204b0  add -0x4,sp
ram:000204b2  st.w lp,0x0[sp]
ram:000204b6  mov 0x0,r6
ram:000204b8  jarl 0x000222ae,lp
ram:000204bc  movhi 0x100,r0,r1
ram:000204c0  st.h r10,0x34c0[r1]
ram:000204c4  movhi 0x100,r0,r10
ram:000204c8  ld.w 0x34ac[r10],r10
ram:000204cc  cmp 0x7,r10
ram:000204ce  bnc 0x000204e8
ram:000204d0  cmp 0x3,r10
ram:000204d2  bnc 0x000204d8
ram:000204d4  jr 0x00020d12
ram:000204d8  LAB_ram_000204d8: be 0x000205aa
ram:000204da  cmp 0x5,r10
ram:000204dc  bc 0x0002050c
ram:000204de  bne 0x000204e4
ram:000204e0  jr 0x00020a92
ram:000204e4  LAB_ram_000204e4: jr 0x0002065c
ram:000204e8  LAB_ram_000204e8: cmp 0x7,r10
ram:000204ea  bne 0x000204f0
ram:000204ec  jr 0x0002081c
ram:000204f0  LAB_ram_000204f0: cmp 0xa,r10
ram:000204f2  bne 0x000204f8
ram:000204f4  jr 0x0002071e
ram:000204f8  LAB_ram_000204f8: cmp 0xb,r10
ram:000204fa  bne 0x00020500
ram:000204fc  jr 0x00020cf4
ram:00020500  LAB_ram_00020500: cmp 0xd,r10
ram:00020502  bne 0x00020508
ram:00020504  jr 0x00020c02
ram:00020508  LAB_ram_00020508: jr 0x00020d12
ram:0002050c  LAB_ram_0002050c: movhi 0x100,r0,r17
ram:00020510  ld.hu 0x34bc[r17],r17
ram:00020514  movhi 0x100,r0,r16
ram:00020518  ld.hu 0x34c0[r16],r16
ram:0002051c  cmp r16,r17
ram:0002051e  bc 0x0002053c
ram:00020520  movhi 0x100,r0,r15
ram:00020524  ld.hu 0x34c0[r15],r15
ram:00020528  mov r15,r14
ram:0002052a  mov 0x10034bc,r10
ram:00020530  ld.hu 0x0[r10],r13
ram:00020534  sub r14,r13
ram:00020536  st.h r13,0x0[r10]
ram:0002053a  br 0x00020544
ram:0002053c  LAB_ram_0002053c: movhi 0x100,r0,r1
ram:00020540  st.h r0,0x34bc[r1]
ram:00020544  LAB_ram_00020544: mov 0x1,r6
ram:00020546  jarl 0x00023f14,lp
ram:0002054a  cmp r0,r10
ram:0002054c  bne 0x00020570
ram:0002054e  mov 0xd,r12
ram:00020550  movhi 0x100,r0,r1
ram:00020554  st.w r12,0x34ac[r1]
ram:00020558  mov 0x2,r11
ram:0002055a  movhi 0x100,r0,r1
ram:0002055e  st.w r11,0x34b0[r1]
ram:00020562  mov 0x2,r10
ram:00020564  movhi 0x100,r0,r1
ram:00020568  st.w r10,0x34a8[r1]
ram:0002056c  jr 0x00020d12
ram:00020570  LAB_ram_00020570: movhi 0x100,r0,r17
ram:00020574  ld.hu 0x34bc[r17],r17
ram:00020578  cmp r0,r17
ram:0002057a  be 0x00020580
ram:0002057c  jr 0x00020d12
ram:00020580  LAB_ram_00020580: jarl 0x00021522,lp
ram:00020584  jarl 0x000217bc,lp
ram:00020588  mov 0xd,r16
ram:0002058a  movhi 0x100,r0,r1
ram:0002058e  st.w r16,0x34ac[r1]
ram:00020592  mov 0x2,r15
ram:00020594  movhi 0x100,r0,r1
ram:00020598  st.w r15,0x34b0[r1]
ram:0002059c  mov 0x2,r14
ram:0002059e  movhi 0x100,r0,r1
ram:000205a2  st.w r14,0x34a8[r1]
ram:000205a6  jr 0x00020d12
ram:000205aa  LAB_ram_000205aa: movhi 0x100,r0,r13
ram:000205ae  ld.hu 0x34bc[r13],r13
ram:000205b2  movhi 0x100,r0,r12
ram:000205b6  ld.hu 0x34c0[r12],r12
ram:000205ba  cmp r12,r13
ram:000205bc  bc 0x000205da
ram:000205be  movhi 0x100,r0,r11
ram:000205c2  ld.hu 0x34c0[r11],r11
ram:000205c6  mov r11,r10
ram:000205c8  mov 0x10034bc,r11
ram:000205ce  ld.hu 0x0[r11],r17
ram:000205d2  sub r10,r17
ram:000205d4  st.h r17,0x0[r11]
ram:000205d8  br 0x000205e2
ram:000205da  LAB_ram_000205da: movhi 0x100,r0,r1
ram:000205de  st.h r0,0x34bc[r1]
ram:000205e2  LAB_ram_000205e2: mov 0x1,r6
ram:000205e4  jarl 0x00023f14,lp
ram:000205e8  cmp r0,r10
ram:000205ea  bne 0x0002060e
ram:000205ec  mov 0xd,r16
ram:000205ee  movhi 0x100,r0,r1
ram:000205f2  st.w r16,0x34ac[r1]
ram:000205f6  mov 0x2,r15
ram:000205f8  movhi 0x100,r0,r1
ram:000205fc  st.w r15,0x34b0[r1]
ram:00020600  mov 0x2,r14
ram:00020602  movhi 0x100,r0,r1
ram:00020606  st.w r14,0x34a8[r1]
ram:0002060a  jr 0x00020d12
ram:0002060e  LAB_ram_0002060e: movhi 0x100,r0,r13
ram:00020612  ld.hu 0x34bc[r13],r13
ram:00020616  cmp r0,r13
ram:00020618  be 0x0002061e
ram:0002061a  jr 0x00020d12
ram:0002061e  LAB_ram_0002061e: movhi 0x100,r0,r6
ram:00020622  ld.w 0x34b4[r6],r6
ram:00020626  movhi 0x100,r0,r12
ram:0002062a  ld.hu 0x34b8[r12],r12
ram:0002062e  mov r12,r7
ram:00020630  jarl 0x00021570,lp
ram:00020634  mov 0x0,r6
ram:00020636  jarl 0x0002187e,lp
ram:0002063a  mov 0xd,r11
ram:0002063c  movhi 0x100,r0,r1
ram:00020640  st.w r11,0x34ac[r1]
ram:00020644  mov 0x2,r10
ram:00020646  movhi 0x100,r0,r1
ram:0002064a  st.w r10,0x34b0[r1]
ram:0002064e  mov 0x2,r17
ram:00020650  movhi 0x100,r0,r1
ram:00020654  st.w r17,0x34a8[r1]
ram:00020658  jr 0x00020d12
ram:0002065c  LAB_ram_0002065c: movhi 0x100,r0,r16
ram:00020660  ld.hu 0x34bc[r16],r16
ram:00020664  movhi 0x100,r0,r15
ram:00020668  ld.hu 0x34c0[r15],r15
ram:0002066c  cmp r15,r16
ram:0002066e  bc 0x0002068c
ram:00020670  movhi 0x100,r0,r14
ram:00020674  ld.hu 0x34c0[r14],r14
ram:00020678  mov r14,r13
ram:0002067a  mov 0x10034bc,r10
ram:00020680  ld.hu 0x0[r10],r12
ram:00020684  sub r13,r12
ram:00020686  st.h r12,0x0[r10]
ram:0002068a  br 0x00020694
ram:0002068c  LAB_ram_0002068c: movhi 0x100,r0,r1
ram:00020690  st.h r0,0x34bc[r1]
ram:00020694  LAB_ram_00020694: jarl 0x00021f18,lp
ram:00020698  mov 0x1,r6
ram:0002069a  jarl 0x00023f14,lp
ram:0002069e  cmp r0,r10
ram:000206a0  bne 0x000206c4
ram:000206a2  mov 0xd,r11
ram:000206a4  movhi 0x100,r0,r1
ram:000206a8  st.w r11,0x34ac[r1]
ram:000206ac  mov 0x2,r10
ram:000206ae  movhi 0x100,r0,r1
ram:000206b2  st.w r10,0x34b0[r1]
ram:000206b6  mov 0x2,r17
ram:000206b8  movhi 0x100,r0,r1
ram:000206bc  st.w r17,0x34a8[r1]
ram:000206c0  jr 0x00020d12
ram:000206c4  LAB_ram_000206c4: movhi 0x100,r0,r16
ram:000206c8  ld.hu 0x34bc[r16],r16
ram:000206cc  cmp r0,r16
ram:000206ce  be 0x000206d4
ram:000206d0  jr 0x00020d12
ram:000206d4  LAB_ram_000206d4: mov 0x0,r10
ram:000206d6  movhi 0x100,r0,r15
ram:000206da  ld.w 0x27f8[r15],r15
ram:000206de  cmp r0,r15
ram:000206e0  bne 0x000206f0
ram:000206e2  movhi 0x100,r0,r14
ram:000206e6  ld.hu 0x27fc[r14],r14
ram:000206ea  cmp r0,r14
ram:000206ec  bne 0x000206f0
ram:000206ee  mov 0x1,r10
ram:000206f0  LAB_ram_000206f0: mov r10,r13
ram:000206f2  zxb r13
ram:000206f4  mov r13,r12
ram:000206f6  mov r12,r6
ram:000206f8  jarl 0x000219f2,lp
ram:000206fc  mov 0xd,r11
ram:000206fe  movhi 0x100,r0,r1
ram:00020702  st.w r11,0x34ac[r1]
ram:00020706  mov 0x2,r10
ram:00020708  movhi 0x100,r0,r1
ram:0002070c  st.w r10,0x34b0[r1]
ram:00020710  mov 0x2,r17
ram:00020712  movhi 0x100,r0,r1
ram:00020716  st.w r17,0x34a8[r1]
ram:0002071a  jr 0x00020d12
ram:0002071e  LAB_ram_0002071e: movhi 0x100,r0,r16
ram:00020722  ld.hu 0x34bc[r16],r16
ram:00020726  movhi 0x100,r0,r15
ram:0002072a  ld.hu 0x34c0[r15],r15
ram:0002072e  cmp r15,r16
ram:00020730  bc 0x0002074e
ram:00020732  movhi 0x100,r0,r14
ram:00020736  ld.hu 0x34c0[r14],r14
ram:0002073a  mov r14,r13
ram:0002073c  mov 0x10034bc,r10
ram:00020742  ld.hu 0x0[r10],r12
ram:00020746  sub r13,r12
ram:00020748  st.h r12,0x0[r10]
ram:0002074c  br 0x00020756
ram:0002074e  LAB_ram_0002074e: movhi 0x100,r0,r1
ram:00020752  st.h r0,0x34bc[r1]
ram:00020756  LAB_ram_00020756: jarl 0x00021f18,lp
ram:0002075a  mov 0x1,r6
ram:0002075c  jarl 0x00023f14,lp
ram:00020760  cmp r0,r10
ram:00020762  bne 0x000207b4
ram:00020764  movhi 0x100,r0,r11
ram:00020768  ld.w 0x34b0[r11],r11
ram:0002076c  cmp 0xc,r11
ram:0002076e  bne 0x00020792
ram:00020770  mov 0xc,r10
ram:00020772  movhi 0x100,r0,r1
ram:00020776  st.w r10,0x34b0[r1]
ram:0002077a  mov 0xc,r17
ram:0002077c  movhi 0x100,r0,r1
ram:00020780  st.w r17,0x34a8[r1]
ram:00020784  mov 0xd,r16
ram:00020786  movhi 0x100,r0,r1
ram:0002078a  st.w r16,0x34ac[r1]
ram:0002078e  jr 0x00020d12
ram:00020792  LAB_ram_00020792: mov 0x2,r15
ram:00020794  movhi 0x100,r0,r1
ram:00020798  st.w r15,0x34b0[r1]
ram:0002079c  mov 0x2,r14
ram:0002079e  movhi 0x100,r0,r1
ram:000207a2  st.w r14,0x34a8[r1]
ram:000207a6  mov 0xd,r13
ram:000207a8  movhi 0x100,r0,r1
ram:000207ac  st.w r13,0x34ac[r1]
ram:000207b0  jr 0x00020d12
ram:000207b4  LAB_ram_000207b4: movhi 0x100,r0,r12
ram:000207b8  ld.hu 0x34bc[r12],r12
ram:000207bc  cmp r0,r12
ram:000207be  be 0x000207c4
ram:000207c0  jr 0x00020d12
ram:000207c4  LAB_ram_000207c4: jarl 0x000215dc,lp
ram:000207c8  mov 0x0,r12
ram:000207ca  movhi 0x100,r0,r11
ram:000207ce  ld.w 0x27f8[r11],r11
ram:000207d2  cmp r0,r11
ram:000207d4  bne 0x000207e4
ram:000207d6  movhi 0x100,r0,r10
ram:000207da  ld.hu 0x27fc[r10],r10
ram:000207de  cmp r0,r10
ram:000207e0  bne 0x000207e4
ram:000207e2  mov 0x1,r12
ram:000207e4  LAB_ram_000207e4: movhi 0x100,r0,r17
ram:000207e8  ld.hu 0x27fc[r17],r17
ram:000207ec  mov r17,r6
ram:000207ee  mov r12,r16
ram:000207f0  zxb r16
ram:000207f2  mov r16,r15
ram:000207f4  cmp r0,r15
ram:000207f6  setfe r10
ram:000207fa  mov r10,r14
ram:000207fc  mov r14,r7
ram:000207fe  jarl 0x000216c0,lp
ram:00020802  movea 0xd48,r0,r13
ram:00020806  movhi 0x100,r0,r1
ram:0002080a  st.h r13,0x34bc[r1]
ram:0002080e  mov 0x5,r12
ram:00020810  movhi 0x100,r0,r1
ram:00020814  st.w r12,0x34ac[r1]
ram:00020818  jr 0x00020d12
ram:0002081c  LAB_ram_0002081c: movhi 0x100,r0,r11
ram:00020820  ld.hu 0x34bc[r11],r11
ram:00020824  movhi 0x100,r0,r10
ram:00020828  ld.hu 0x34c0[r10],r10
ram:0002082c  cmp r10,r11
ram:0002082e  bc 0x0002084c
ram:00020830  movhi 0x100,r0,r17
ram:00020834  ld.hu 0x34c0[r17],r17
ram:00020838  mov r17,r16
ram:0002083a  mov 0x10034bc,r10
ram:00020840  ld.hu 0x0[r10],r15
ram:00020844  sub r16,r15
ram:00020846  st.h r15,0x0[r10]
ram:0002084a  br 0x00020854
ram:0002084c  LAB_ram_0002084c: movhi 0x100,r0,r1
ram:00020850  st.h r0,0x34bc[r1]
ram:00020854  LAB_ram_00020854: jarl 0x00021f18,lp
ram:00020858  mov 0x1,r6
ram:0002085a  jarl 0x00023f14,lp
ram:0002085e  cmp r0,r10
ram:00020860  bne 0x000208b2
ram:00020862  movhi 0x100,r0,r14
ram:00020866  ld.w 0x34b0[r14],r14
ram:0002086a  cmp 0xc,r14
ram:0002086c  bne 0x00020890
ram:0002086e  mov 0xc,r13
ram:00020870  movhi 0x100,r0,r1
ram:00020874  st.w r13,0x34b0[r1]
ram:00020878  mov 0xc,r12
ram:0002087a  movhi 0x100,r0,r1
ram:0002087e  st.w r12,0x34a8[r1]
ram:00020882  mov 0xd,r11
ram:00020884  movhi 0x100,r0,r1
ram:00020888  st.w r11,0x34ac[r1]
ram:0002088c  jr 0x00020d12
ram:00020890  LAB_ram_00020890: mov 0x2,r10
ram:00020892  movhi 0x100,r0,r1
ram:00020896  st.w r10,0x34b0[r1]
ram:0002089a  mov 0x2,r17
ram:0002089c  movhi 0x100,r0,r1
ram:000208a0  st.w r17,0x34a8[r1]
ram:000208a4  mov 0xd,r16
ram:000208a6  movhi 0x100,r0,r1
ram:000208aa  st.w r16,0x34ac[r1]
ram:000208ae  jr 0x00020d12
ram:000208b2  LAB_ram_000208b2: movhi 0x100,r0,r15
ram:000208b6  ld.hu 0x34bc[r15],r15
ram:000208ba  cmp r0,r15
ram:000208bc  be 0x000208c2
ram:000208be  jr 0x000209c8
ram:000208c2  LAB_ram_000208c2: mov 0x0,r10
ram:000208c4  movhi 0x100,r0,r14
ram:000208c8  ld.w 0x27f8[r14],r14
ram:000208cc  cmp r0,r14
ram:000208ce  bne 0x000208de
ram:000208d0  movhi 0x100,r0,r13
ram:000208d4  ld.hu 0x27fc[r13],r13
ram:000208d8  cmp r0,r13
ram:000208da  bne 0x000208de
ram:000208dc  mov 0x1,r10
ram:000208de  LAB_ram_000208de: mov r10,r12
ram:000208e0  zxb r12
ram:000208e2  mov r12,r11
ram:000208e4  cmp r0,r11
ram:000208e6  be 0x0002090e
ram:000208e8  jarl 0x000217bc,lp
ram:000208ec  mov 0xd,r10
ram:000208ee  movhi 0x100,r0,r1
ram:000208f2  st.w r10,0x34ac[r1]
ram:000208f6  mov 0x2,r17
ram:000208f8  movhi 0x100,r0,r1
ram:000208fc  st.w r17,0x34b0[r1]
ram:00020900  mov 0x2,r16
ram:00020902  movhi 0x100,r0,r1
ram:00020906  st.w r16,0x34a8[r1]
ram:0002090a  jr 0x00020d12
ram:0002090e  LAB_ram_0002090e: movhi 0x100,r0,r15
ram:00020912  ld.bu 0x34c4[r15],r15
ram:00020916  movhi 0x100,r0,r14
ram:0002091a  ld.bu 0x34c5[r14],r14
ram:0002091e  cmp r14,r15
ram:00020920  bh 0x000209a0
ram:00020922  movhi 0x100,r0,r13
ram:00020926  ld.bu 0x34c6[r13],r13
ram:0002092a  cmp 0x2,r13
ram:0002092c  bnh 0x00020982
ram:0002092e  jarl 0x0002181c,lp
ram:00020932  movhi 0x100,r0,r12
ram:00020936  ld.bu 0x27fe[r12],r12
ram:0002093a  cmp r0,r12
ram:0002093c  bne 0x00020960
ram:0002093e  mov 0xc,r11
ram:00020940  movhi 0x100,r0,r1
ram:00020944  st.w r11,0x34b0[r1]
ram:00020948  mov 0xc,r10
ram:0002094a  movhi 0x100,r0,r1
ram:0002094e  st.w r10,0x34a8[r1]
ram:00020952  mov 0xd,r17
ram:00020954  movhi 0x100,r0,r1
ram:00020958  st.w r17,0x34ac[r1]
ram:0002095c  jr 0x00020d12
ram:00020960  LAB_ram_00020960: mov 0x2,r16
ram:00020962  movhi 0x100,r0,r1
ram:00020966  st.w r16,0x34b0[r1]
ram:0002096a  mov 0x2,r15
ram:0002096c  movhi 0x100,r0,r1
ram:00020970  st.w r15,0x34a8[r1]
ram:00020974  mov 0xd,r14
ram:00020976  movhi 0x100,r0,r1
ram:0002097a  st.w r14,0x34ac[r1]
ram:0002097e  jr 0x00020d12
ram:00020982  LAB_ram_00020982: jarl 0x0002221c,lp
ram:00020986  movea 0xc80,r0,r13
ram:0002098a  movhi 0x100,r0,r1
ram:0002098e  st.h r13,0x34bc[r1]
ram:00020992  mov 0xa,r12
ram:00020994  movhi 0x100,r0,r1
ram:00020998  st.w r12,0x34ac[r1]
ram:0002099c  jr 0x00020d12
ram:000209a0  LAB_ram_000209a0: mov 0x1,r6
ram:000209a2  jarl 0x0002187e,lp
ram:000209a6  mov 0xd,r11
ram:000209a8  movhi 0x100,r0,r1
ram:000209ac  st.w r11,0x34ac[r1]
ram:000209b0  mov 0x2,r10
ram:000209b2  movhi 0x100,r0,r1
ram:000209b6  st.w r10,0x34b0[r1]
ram:000209ba  mov 0x2,r17
ram:000209bc  movhi 0x100,r0,r1
ram:000209c0  st.w r17,0x34a8[r1]
ram:000209c4  jr 0x00020d12
ram:000209c8  LAB_ram_000209c8: movhi 0x100,r0,r10
ram:000209cc  ld.w 0x34a4[r10],r10
ram:000209d0  cmp 0x8,r10
ram:000209d2  be 0x000209da
ram:000209d4  cmp 0x9,r10
ram:000209d6  jr 0x00020d12
ram:000209da  LAB_ram_000209da: movhi 0x100,r0,r16
ram:000209de  ld.hu 0x34be[r16],r16
ram:000209e2  movhi 0x100,r0,r15
ram:000209e6  ld.hu 0x34c0[r15],r15
ram:000209ea  cmp r15,r16
ram:000209ec  bc 0x00020a0a
ram:000209ee  movhi 0x100,r0,r14
ram:000209f2  ld.hu 0x34c0[r14],r14
ram:000209f6  mov r14,r13
ram:000209f8  mov 0x10034be,r10
ram:000209fe  ld.hu 0x0[r10],r12
ram:00020a02  sub r13,r12
ram:00020a04  st.h r12,0x0[r10]
ram:00020a08  br 0x00020a12
ram:00020a0a  LAB_ram_00020a0a: movhi 0x100,r0,r1
ram:00020a0e  st.h r0,0x34be[r1]
ram:00020a12  LAB_ram_00020a12: movhi 0x100,r0,r11
ram:00020a16  ld.hu 0x34be[r11],r11
ram:00020a1a  cmp r0,r11
ram:00020a1c  be 0x00020a22
ram:00020a1e  jr 0x00020d12
ram:00020a22  LAB_ram_00020a22: mov 0x0,r11
ram:00020a24  movhi 0x100,r0,r10
ram:00020a28  ld.w 0x27f8[r10],r10
ram:00020a2c  cmp r0,r10
ram:00020a2e  bne 0x00020a3e
ram:00020a30  movhi 0x100,r0,r17
ram:00020a34  ld.hu 0x27fc[r17],r17
ram:00020a38  cmp r0,r17
ram:00020a3a  bne 0x00020a3e
ram:00020a3c  mov 0x1,r11
ram:00020a3e  LAB_ram_00020a3e: mov r11,r16
ram:00020a40  zxb r16
ram:00020a42  mov r16,r15
ram:00020a44  mov r15,r6
ram:00020a46  jarl 0x000218f6,lp
ram:00020a4a  mov 0x0,r10
ram:00020a4c  movhi 0x100,r0,r14
ram:00020a50  ld.w 0x27f8[r14],r14
ram:00020a54  cmp r0,r14
ram:00020a56  bne 0x00020a66
ram:00020a58  movhi 0x100,r0,r13
ram:00020a5c  ld.hu 0x27fc[r13],r13
ram:00020a60  cmp r0,r13
ram:00020a62  bne 0x00020a66
ram:00020a64  mov 0x1,r10
ram:00020a66  LAB_ram_00020a66: movhi 0x100,r0,r12
ram:00020a6a  ld.hu 0x27fc[r12],r12
ram:00020a6e  mov r12,r6
ram:00020a70  mov r10,r11
ram:00020a72  zxb r11
ram:00020a74  mov r11,r10
ram:00020a76  cmp r0,r10
ram:00020a78  setfe r10
ram:00020a7c  mov r10,r17
ram:00020a7e  mov r17,r7
ram:00020a80  jarl 0x00021728,lp
ram:00020a84  mov 0x9,r16
ram:00020a86  movhi 0x100,r0,r1
ram:00020a8a  st.w r16,0x34a4[r1]
ram:00020a8e  jr 0x00020d12
ram:00020a92  LAB_ram_00020a92: movhi 0x100,r0,r15
ram:00020a96  ld.hu 0x34bc[r15],r15
ram:00020a9a  movhi 0x100,r0,r14
ram:00020a9e  ld.hu 0x34c0[r14],r14
ram:00020aa2  cmp r14,r15
ram:00020aa4  bc 0x00020ac2
ram:00020aa6  movhi 0x100,r0,r13
ram:00020aaa  ld.hu 0x34c0[r13],r13
ram:00020aae  mov r13,r12
ram:00020ab0  mov 0x10034bc,r10
ram:00020ab6  ld.hu 0x0[r10],r11
ram:00020aba  sub r12,r11
ram:00020abc  st.h r11,0x0[r10]
ram:00020ac0  br 0x00020aca
ram:00020ac2  LAB_ram_00020ac2: movhi 0x100,r0,r1
ram:00020ac6  st.h r0,0x34bc[r1]
ram:00020aca  LAB_ram_00020aca: jarl 0x00021f18,lp
ram:00020ace  mov 0x1,r6
ram:00020ad0  jarl 0x00023f14,lp
ram:00020ad4  cmp r0,r10
ram:00020ad6  bne 0x00020b28
ram:00020ad8  movhi 0x100,r0,r10
ram:00020adc  ld.w 0x34b0[r10],r10
ram:00020ae0  cmp 0xc,r10
ram:00020ae2  bne 0x00020b06
ram:00020ae4  mov 0xc,r17
ram:00020ae6  movhi 0x100,r0,r1
ram:00020aea  st.w r17,0x34b0[r1]
ram:00020aee  mov 0xc,r16
ram:00020af0  movhi 0x100,r0,r1
ram:00020af4  st.w r16,0x34a8[r1]
ram:00020af8  mov 0xd,r15
ram:00020afa  movhi 0x100,r0,r1
ram:00020afe  st.w r15,0x34ac[r1]
ram:00020b02  jr 0x00020d12
ram:00020b06  LAB_ram_00020b06: mov 0x2,r14
ram:00020b08  movhi 0x100,r0,r1
ram:00020b0c  st.w r14,0x34b0[r1]
ram:00020b10  mov 0x2,r13
ram:00020b12  movhi 0x100,r0,r1
ram:00020b16  st.w r13,0x34a8[r1]
ram:00020b1a  mov 0xd,r12
ram:00020b1c  movhi 0x100,r0,r1
ram:00020b20  st.w r12,0x34ac[r1]
ram:00020b24  jr 0x00020d12
ram:00020b28  LAB_ram_00020b28: movhi 0x100,r0,r11
ram:00020b2c  ld.hu 0x34bc[r11],r11
ram:00020b30  cmp r0,r11
ram:00020b32  be 0x00020b38
ram:00020b34  jr 0x00020d12
ram:00020b38  LAB_ram_00020b38: mov 0x10034c6,r11
ram:00020b3e  ld.bu 0x0[r11],r10
ram:00020b42  add 0x1,r10
ram:00020b44  st.b r10,0x0[r11]
ram:00020b48  movhi 0x100,r0,r17
ram:00020b4c  ld.bu 0x34c4[r17],r17
ram:00020b50  movhi 0x100,r0,r16
ram:00020b54  ld.bu 0x34c5[r16],r16
ram:00020b58  cmp r16,r17
ram:00020b5a  bh 0x00020bda
ram:00020b5c  movhi 0x100,r0,r15
ram:00020b60  ld.bu 0x34c6[r15],r15
ram:00020b64  cmp 0x2,r15
ram:00020b66  bnh 0x00020bbc
ram:00020b68  jarl 0x0002181c,lp
ram:00020b6c  movhi 0x100,r0,r14
ram:00020b70  ld.bu 0x27fe[r14],r14
ram:00020b74  cmp r0,r14
ram:00020b76  bne 0x00020b9a
ram:00020b78  mov 0xc,r13
ram:00020b7a  movhi 0x100,r0,r1
ram:00020b7e  st.w r13,0x34b0[r1]
ram:00020b82  mov 0xc,r12
ram:00020b84  movhi 0x100,r0,r1
ram:00020b88  st.w r12,0x34a8[r1]
ram:00020b8c  mov 0xd,r11
ram:00020b8e  movhi 0x100,r0,r1
ram:00020b92  st.w r11,0x34ac[r1]
ram:00020b96  jr 0x00020d12
ram:00020b9a  LAB_ram_00020b9a: mov 0x2,r10
ram:00020b9c  movhi 0x100,r0,r1
ram:00020ba0  st.w r10,0x34b0[r1]
ram:00020ba4  mov 0x2,r17
ram:00020ba6  movhi 0x100,r0,r1
ram:00020baa  st.w r17,0x34a8[r1]
ram:00020bae  mov 0xd,r16
ram:00020bb0  movhi 0x100,r0,r1
ram:00020bb4  st.w r16,0x34ac[r1]
ram:00020bb8  jr 0x00020d12
ram:00020bbc  LAB_ram_00020bbc: jarl 0x0002221c,lp
ram:00020bc0  movea 0xc80,r0,r15
ram:00020bc4  movhi 0x100,r0,r1
ram:00020bc8  st.h r15,0x34bc[r1]
ram:00020bcc  mov 0xa,r14
ram:00020bce  movhi 0x100,r0,r1
ram:00020bd2  st.w r14,0x34ac[r1]
ram:00020bd6  jr 0x00020d12
ram:00020bda  LAB_ram_00020bda: mov 0x1,r6
ram:00020bdc  jarl 0x0002187e,lp
ram:00020be0  mov 0xd,r13
ram:00020be2  movhi 0x100,r0,r1
ram:00020be6  st.w r13,0x34ac[r1]
ram:00020bea  mov 0x2,r12
ram:00020bec  movhi 0x100,r0,r1
ram:00020bf0  st.w r12,0x34b0[r1]
ram:00020bf4  mov 0x2,r11
ram:00020bf6  movhi 0x100,r0,r1
ram:00020bfa  st.w r11,0x34a8[r1]
ram:00020bfe  jr 0x00020d12
ram:00020c02  LAB_ram_00020c02: jarl 0x00021f18,lp
ram:00020c06  jarl 0x00022260,lp
ram:00020c0a  cmp r0,r10
ram:00020c0c  be 0x00020cbc
ram:00020c0e  movhi 0x100,r0,r1
ram:00020c12  st.b r0,0x34c6[r1]
ram:00020c16  mov 0x1,r6
ram:00020c18  jarl 0x0002187e,lp
ram:00020c1c  mov 0x0,r11
ram:00020c1e  movhi 0x100,r0,r10
ram:00020c22  ld.w 0x27f8[r10],r10
ram:00020c26  cmp r0,r10
ram:00020c28  bne 0x00020c38
ram:00020c2a  movhi 0x100,r0,r17
ram:00020c2e  ld.hu 0x27fc[r17],r17
ram:00020c32  cmp r0,r17
ram:00020c34  bne 0x00020c38
ram:00020c36  mov 0x1,r11
ram:00020c38  LAB_ram_00020c38: mov r11,r16
ram:00020c3a  zxb r16
ram:00020c3c  mov r16,r15
ram:00020c3e  cmp r0,r15
ram:00020c40  be 0x00020c66
ram:00020c42  jarl 0x000217bc,lp
ram:00020c46  mov 0xd,r14
ram:00020c48  movhi 0x100,r0,r1
ram:00020c4c  st.w r14,0x34ac[r1]
ram:00020c50  mov 0x2,r13
ram:00020c52  movhi 0x100,r0,r1
ram:00020c56  st.w r13,0x34b0[r1]
ram:00020c5a  mov 0x2,r12
ram:00020c5c  movhi 0x100,r0,r1
ram:00020c60  st.w r12,0x34a8[r1]
ram:00020c64  br 0x00020d12
ram:00020c66  LAB_ram_00020c66: jarl 0x000215dc,lp
ram:00020c6a  mov 0x0,r12
ram:00020c6c  movhi 0x100,r0,r11
ram:00020c70  ld.w 0x27f8[r11],r11
ram:00020c74  cmp r0,r11
ram:00020c76  bne 0x00020c86
ram:00020c78  movhi 0x100,r0,r10
ram:00020c7c  ld.hu 0x27fc[r10],r10
ram:00020c80  cmp r0,r10
ram:00020c82  bne 0x00020c86
ram:00020c84  mov 0x1,r12
ram:00020c86  LAB_ram_00020c86: movhi 0x100,r0,r17
ram:00020c8a  ld.hu 0x27fc[r17],r17
ram:00020c8e  mov r17,r6
ram:00020c90  mov r12,r16
ram:00020c92  zxb r16
ram:00020c94  mov r16,r15
ram:00020c96  cmp r0,r15
ram:00020c98  setfe r10
ram:00020c9c  mov r10,r14
ram:00020c9e  mov r14,r7
ram:00020ca0  jarl 0x000216c0,lp
ram:00020ca4  movea 0xd48,r0,r13
ram:00020ca8  movhi 0x100,r0,r1
ram:00020cac  st.h r13,0x34bc[r1]
ram:00020cb0  mov 0x5,r12
ram:00020cb2  movhi 0x100,r0,r1
ram:00020cb6  st.w r12,0x34ac[r1]
ram:00020cba  br 0x00020d12
ram:00020cbc  LAB_ram_00020cbc: movhi 0x100,r0,r10
ram:00020cc0  ld.w 0x34a8[r10],r10
ram:00020cc4  cmp 0x2,r10
ram:00020cc6  be 0x00020d12
ram:00020cc8  cmp 0xc,r10
ram:00020cca  bne 0x00020d12
ram:00020ccc  movhi 0x100,r0,r11
ram:00020cd0  ld.bu 0x27fe[r11],r11
ram:00020cd4  cmp r0,r11
ram:00020cd6  be 0x00020d12
ram:00020cd8  mov 0x1,r6
ram:00020cda  jarl 0x0002187e,lp
ram:00020cde  mov 0x2,r10
ram:00020ce0  movhi 0x100,r0,r1
ram:00020ce4  st.w r10,0x34b0[r1]
ram:00020ce8  mov 0x2,r17
ram:00020cea  movhi 0x100,r0,r1
ram:00020cee  st.w r17,0x34a8[r1]
ram:00020cf2  br 0x00020d12
ram:00020cf4  LAB_ram_00020cf4: mov 0xd,r16
ram:00020cf6  movhi 0x100,r0,r1
ram:00020cfa  st.w r16,0x34ac[r1]
ram:00020cfe  mov 0x2,r15
ram:00020d00  movhi 0x100,r0,r1
ram:00020d04  st.w r15,0x34b0[r1]
ram:00020d08  mov 0x2,r14
ram:00020d0a  movhi 0x100,r0,r1
ram:00020d0e  st.w r14,0x34a8[r1]
ram:00020d12  LAB_ram_00020d12: ld.w 0x0[sp],lp
ram:00020d16  add 0x4,sp
ram:00020d18  jmp [lp]
*/
