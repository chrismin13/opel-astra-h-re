// theft_0204b0 @ ram:00020558  (2154 bytes)

/* Theft protection, not analysed */

void theft_0204b0(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  DAT_ram_01083ca8 = theft_0222ae(0);
  if (DAT_ram_01083c94 < 7) {
    if (2 < DAT_ram_01083c94) {
      if (DAT_ram_01083c94 == 3) {
        if (DAT_ram_01083ca4 < DAT_ram_01083ca8) {
          DAT_ram_01083ca4 = 0;
        }
        else {
          DAT_ram_01083ca4 = DAT_ram_01083ca4 - DAT_ram_01083ca8;
        }
        iVar3 = comm_state_allows(1);
        if (iVar3 == 0) {
          DAT_ram_01083c94 = 0xd;
          DAT_ram_01083c98 = 2;
          DAT_ram_01083c90 = 2;
        }
        else if (DAT_ram_01083ca4 == 0) {
          theft_021570(DAT_ram_01083c9c,DAT_ram_01083ca0);
          theft_02187e(0);
          DAT_ram_01083c94 = 0xd;
          DAT_ram_01083c98 = 2;
          DAT_ram_01083c90 = 2;
        }
      }
      else if (DAT_ram_01083c94 < 5) {
        if (DAT_ram_01083ca4 < DAT_ram_01083ca8) {
          DAT_ram_01083ca4 = 0;
        }
        else {
          DAT_ram_01083ca4 = DAT_ram_01083ca4 - DAT_ram_01083ca8;
        }
        iVar3 = comm_state_allows(1);
        if (iVar3 == 0) {
          DAT_ram_01083c94 = 0xd;
          DAT_ram_01083c98 = 2;
          DAT_ram_01083c90 = 2;
        }
        else if (DAT_ram_01083ca4 == 0) {
          theft_021522();
          theft_0217bc();
          DAT_ram_01083c94 = 0xd;
          DAT_ram_01083c98 = 2;
          DAT_ram_01083c90 = 2;
        }
      }
      else if (DAT_ram_01083c94 == 5) {
        if (DAT_ram_01083ca4 < DAT_ram_01083ca8) {
          DAT_ram_01083ca4 = 0;
        }
        else {
          DAT_ram_01083ca4 = DAT_ram_01083ca4 - DAT_ram_01083ca8;
        }
        theft_021f18();
        iVar3 = comm_state_allows(1);
        if (iVar3 == 0) {
          if (DAT_ram_01083c98 == 0xc) {
            DAT_ram_01083c98 = 0xc;
            DAT_ram_01083c90 = 0xc;
            DAT_ram_01083c94 = 0xd;
          }
          else {
            DAT_ram_01083c98 = 2;
            DAT_ram_01083c90 = 2;
            DAT_ram_01083c94 = 0xd;
          }
        }
        else if (DAT_ram_01083ca4 == 0) {
          DAT_ram_01083cae = DAT_ram_01083cae + 1;
          if (DAT_ram_01083cad < DAT_ram_01083cac) {
            theft_02187e(1);
            DAT_ram_01083c94 = 0xd;
            DAT_ram_01083c98 = 2;
            DAT_ram_01083c90 = 2;
          }
          else if (DAT_ram_01083cae < 3) {
            theft_02221c();
            DAT_ram_01083ca4 = 0xc80;
            DAT_ram_01083c94 = 10;
          }
          else {
            theft_02181c();
            if (DAT_ram_01082be6 == '\0') {
              DAT_ram_01083c98 = 0xc;
              DAT_ram_01083c90 = 0xc;
              DAT_ram_01083c94 = 0xd;
            }
            else {
              DAT_ram_01083c98 = 2;
              DAT_ram_01083c90 = 2;
              DAT_ram_01083c94 = 0xd;
            }
          }
        }
      }
      else {
        if (DAT_ram_01083ca4 < DAT_ram_01083ca8) {
          DAT_ram_01083ca4 = 0;
        }
        else {
          DAT_ram_01083ca4 = DAT_ram_01083ca4 - DAT_ram_01083ca8;
        }
        theft_021f18();
        iVar3 = comm_state_allows(1);
        if (iVar3 == 0) {
          DAT_ram_01083c94 = 0xd;
          DAT_ram_01083c98 = 2;
          DAT_ram_01083c90 = 2;
        }
        else if (DAT_ram_01083ca4 == 0) {
          uVar2 = 0;
          if ((DAT_ram_01082be0 == 0) && (DAT_ram_01082be4 == 0)) {
            uVar2 = 1;
          }
          theft_0219f2(uVar2);
          DAT_ram_01083c94 = 0xd;
          DAT_ram_01083c98 = 2;
          DAT_ram_01083c90 = 2;
        }
      }
    }
  }
  else if (DAT_ram_01083c94 == 7) {
    if (DAT_ram_01083ca4 < DAT_ram_01083ca8) {
      DAT_ram_01083ca4 = 0;
    }
    else {
      DAT_ram_01083ca4 = DAT_ram_01083ca4 - DAT_ram_01083ca8;
    }
    theft_021f18();
    iVar3 = comm_state_allows(1);
    if (iVar3 == 0) {
      if (DAT_ram_01083c98 == 0xc) {
        DAT_ram_01083c98 = 0xc;
        DAT_ram_01083c90 = 0xc;
        DAT_ram_01083c94 = 0xd;
      }
      else {
        DAT_ram_01083c98 = 2;
        DAT_ram_01083c90 = 2;
        DAT_ram_01083c94 = 0xd;
      }
    }
    else if (DAT_ram_01083ca4 == 0) {
      bVar1 = false;
      if ((DAT_ram_01082be0 == 0) && (DAT_ram_01082be4 == 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        theft_0217bc();
        DAT_ram_01083c94 = 0xd;
        DAT_ram_01083c98 = 2;
        DAT_ram_01083c90 = 2;
      }
      else if (DAT_ram_01083cad < DAT_ram_01083cac) {
        theft_02187e(1);
        DAT_ram_01083c94 = 0xd;
        DAT_ram_01083c98 = 2;
        DAT_ram_01083c90 = 2;
      }
      else if (DAT_ram_01083cae < 3) {
        theft_02221c();
        DAT_ram_01083ca4 = 0xc80;
        DAT_ram_01083c94 = 10;
      }
      else {
        theft_02181c();
        if (DAT_ram_01082be6 == '\0') {
          DAT_ram_01083c98 = 0xc;
          DAT_ram_01083c90 = 0xc;
          DAT_ram_01083c94 = 0xd;
        }
        else {
          DAT_ram_01083c98 = 2;
          DAT_ram_01083c90 = 2;
          DAT_ram_01083c94 = 0xd;
        }
      }
    }
    else if (DAT_ram_01083c8c == 8) {
      if (DAT_ram_01083ca6 < DAT_ram_01083ca8) {
        DAT_ram_01083ca6 = 0;
      }
      else {
        DAT_ram_01083ca6 = DAT_ram_01083ca6 - DAT_ram_01083ca8;
      }
      if (DAT_ram_01083ca6 == 0) {
        uVar2 = 0;
        if ((DAT_ram_01082be0 == 0) && (DAT_ram_01082be4 == 0)) {
          uVar2 = 1;
        }
        theft_0218f6(uVar2);
        bVar1 = false;
        if ((DAT_ram_01082be0 == 0) && (DAT_ram_01082be4 == 0)) {
          bVar1 = true;
        }
        theft_021728(DAT_ram_01082be4,!bVar1);
        DAT_ram_01083c8c = 9;
      }
    }
  }
  else if (DAT_ram_01083c94 == 10) {
    if (DAT_ram_01083ca4 < DAT_ram_01083ca8) {
      DAT_ram_01083ca4 = 0;
    }
    else {
      DAT_ram_01083ca4 = DAT_ram_01083ca4 - DAT_ram_01083ca8;
    }
    theft_021f18();
    iVar3 = comm_state_allows(1);
    if (iVar3 == 0) {
      if (DAT_ram_01083c98 == 0xc) {
        DAT_ram_01083c98 = 0xc;
        DAT_ram_01083c90 = 0xc;
        DAT_ram_01083c94 = 0xd;
      }
      else {
        DAT_ram_01083c98 = 2;
        DAT_ram_01083c90 = 2;
        DAT_ram_01083c94 = 0xd;
      }
    }
    else if (DAT_ram_01083ca4 == 0) {
      theft_0215dc();
      bVar1 = false;
      if ((DAT_ram_01082be0 == 0) && (DAT_ram_01082be4 == 0)) {
        bVar1 = true;
      }
      theft_0216c0(DAT_ram_01082be4,!bVar1);
      DAT_ram_01083ca4 = 0xd48;
      DAT_ram_01083c94 = 5;
    }
  }
  else if (DAT_ram_01083c94 == 0xb) {
    DAT_ram_01083c94 = 0xd;
    DAT_ram_01083c98 = 2;
    DAT_ram_01083c90 = 2;
  }
  else if (DAT_ram_01083c94 == 0xd) {
    theft_021f18();
    iVar3 = theft_022260();
    if (iVar3 == 0) {
      if (((DAT_ram_01083c90 != 2) && (DAT_ram_01083c90 == 0xc)) && (DAT_ram_01082be6 != '\0')) {
        theft_02187e(1);
        DAT_ram_01083c98 = 2;
        DAT_ram_01083c90 = 2;
      }
    }
    else {
      DAT_ram_01083cae = 0;
      theft_02187e(1);
      bVar1 = false;
      if ((DAT_ram_01082be0 == 0) && (DAT_ram_01082be4 == 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        theft_0217bc();
        DAT_ram_01083c94 = 0xd;
        DAT_ram_01083c98 = 2;
        DAT_ram_01083c90 = 2;
      }
      else {
        theft_0215dc();
        bVar1 = false;
        if ((DAT_ram_01082be0 == 0) && (DAT_ram_01082be4 == 0)) {
          bVar1 = true;
        }
        theft_0216c0(DAT_ram_01082be4,!bVar1);
        DAT_ram_01083ca4 = 0xd48;
        DAT_ram_01083c94 = 5;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00020558  add -0x4,sp
ram:0002055a  st.w lp,0x0[sp]
ram:0002055e  mov 0x0,r6
ram:00020560  jarl 0x00022356,lp
ram:00020564  movhi 0x108,r0,r1
ram:00020568  st.h r10,0x3ca8[r1]
ram:0002056c  movhi 0x108,r0,r10
ram:00020570  ld.w 0x3c94[r10],r10
ram:00020574  cmp 0x7,r10
ram:00020576  bnc 0x00020590
ram:00020578  cmp 0x3,r10
ram:0002057a  bnc 0x00020580
ram:0002057c  jr 0x00020dba
ram:00020580  LAB_ram_00020580: be 0x00020652
ram:00020582  cmp 0x5,r10
ram:00020584  bc 0x000205b4
ram:00020586  bne 0x0002058c
ram:00020588  jr 0x00020b3a
ram:0002058c  LAB_ram_0002058c: jr 0x00020704
ram:00020590  LAB_ram_00020590: cmp 0x7,r10
ram:00020592  bne 0x00020598
ram:00020594  jr 0x000208c4
ram:00020598  LAB_ram_00020598: cmp 0xa,r10
ram:0002059a  bne 0x000205a0
ram:0002059c  jr 0x000207c6
ram:000205a0  LAB_ram_000205a0: cmp 0xb,r10
ram:000205a2  bne 0x000205a8
ram:000205a4  jr 0x00020d9c
ram:000205a8  LAB_ram_000205a8: cmp 0xd,r10
ram:000205aa  bne 0x000205b0
ram:000205ac  jr 0x00020caa
ram:000205b0  LAB_ram_000205b0: jr 0x00020dba
ram:000205b4  LAB_ram_000205b4: movhi 0x108,r0,r17
ram:000205b8  ld.hu 0x3ca4[r17],r17
ram:000205bc  movhi 0x108,r0,r16
ram:000205c0  ld.hu 0x3ca8[r16],r16
ram:000205c4  cmp r16,r17
ram:000205c6  bc 0x000205e4
ram:000205c8  movhi 0x108,r0,r15
ram:000205cc  ld.hu 0x3ca8[r15],r15
ram:000205d0  mov r15,r14
ram:000205d2  mov 0x1083ca4,r10
ram:000205d8  ld.hu 0x0[r10],r13
ram:000205dc  sub r14,r13
ram:000205de  st.h r13,0x0[r10]
ram:000205e2  br 0x000205ec
ram:000205e4  LAB_ram_000205e4: movhi 0x108,r0,r1
ram:000205e8  st.h r0,0x3ca4[r1]
ram:000205ec  LAB_ram_000205ec: mov 0x1,r6
ram:000205ee  jarl 0x00023d6e,lp
ram:000205f2  cmp r0,r10
ram:000205f4  bne 0x00020618
ram:000205f6  mov 0xd,r12
ram:000205f8  movhi 0x108,r0,r1
ram:000205fc  st.w r12,0x3c94[r1]
ram:00020600  mov 0x2,r11
ram:00020602  movhi 0x108,r0,r1
ram:00020606  st.w r11,0x3c98[r1]
ram:0002060a  mov 0x2,r10
ram:0002060c  movhi 0x108,r0,r1
ram:00020610  st.w r10,0x3c90[r1]
ram:00020614  jr 0x00020dba
ram:00020618  LAB_ram_00020618: movhi 0x108,r0,r17
ram:0002061c  ld.hu 0x3ca4[r17],r17
ram:00020620  cmp r0,r17
ram:00020622  be 0x00020628
ram:00020624  jr 0x00020dba
ram:00020628  LAB_ram_00020628: jarl 0x000215ca,lp
ram:0002062c  jarl 0x00021864,lp
ram:00020630  mov 0xd,r16
ram:00020632  movhi 0x108,r0,r1
ram:00020636  st.w r16,0x3c94[r1]
ram:0002063a  mov 0x2,r15
ram:0002063c  movhi 0x108,r0,r1
ram:00020640  st.w r15,0x3c98[r1]
ram:00020644  mov 0x2,r14
ram:00020646  movhi 0x108,r0,r1
ram:0002064a  st.w r14,0x3c90[r1]
ram:0002064e  jr 0x00020dba
ram:00020652  LAB_ram_00020652: movhi 0x108,r0,r13
ram:00020656  ld.hu 0x3ca4[r13],r13
ram:0002065a  movhi 0x108,r0,r12
ram:0002065e  ld.hu 0x3ca8[r12],r12
ram:00020662  cmp r12,r13
ram:00020664  bc 0x00020682
ram:00020666  movhi 0x108,r0,r11
ram:0002066a  ld.hu 0x3ca8[r11],r11
ram:0002066e  mov r11,r10
ram:00020670  mov 0x1083ca4,r11
ram:00020676  ld.hu 0x0[r11],r17
ram:0002067a  sub r10,r17
ram:0002067c  st.h r17,0x0[r11]
ram:00020680  br 0x0002068a
ram:00020682  LAB_ram_00020682: movhi 0x108,r0,r1
ram:00020686  st.h r0,0x3ca4[r1]
ram:0002068a  LAB_ram_0002068a: mov 0x1,r6
ram:0002068c  jarl 0x00023d6e,lp
ram:00020690  cmp r0,r10
ram:00020692  bne 0x000206b6
ram:00020694  mov 0xd,r16
ram:00020696  movhi 0x108,r0,r1
ram:0002069a  st.w r16,0x3c94[r1]
ram:0002069e  mov 0x2,r15
ram:000206a0  movhi 0x108,r0,r1
ram:000206a4  st.w r15,0x3c98[r1]
ram:000206a8  mov 0x2,r14
ram:000206aa  movhi 0x108,r0,r1
ram:000206ae  st.w r14,0x3c90[r1]
ram:000206b2  jr 0x00020dba
ram:000206b6  LAB_ram_000206b6: movhi 0x108,r0,r13
ram:000206ba  ld.hu 0x3ca4[r13],r13
ram:000206be  cmp r0,r13
ram:000206c0  be 0x000206c6
ram:000206c2  jr 0x00020dba
ram:000206c6  LAB_ram_000206c6: movhi 0x108,r0,r6
ram:000206ca  ld.w 0x3c9c[r6],r6
ram:000206ce  movhi 0x108,r0,r12
ram:000206d2  ld.hu 0x3ca0[r12],r12
ram:000206d6  mov r12,r7
ram:000206d8  jarl 0x00021618,lp
ram:000206dc  mov 0x0,r6
ram:000206de  jarl 0x00021926,lp
ram:000206e2  mov 0xd,r11
ram:000206e4  movhi 0x108,r0,r1
ram:000206e8  st.w r11,0x3c94[r1]
ram:000206ec  mov 0x2,r10
ram:000206ee  movhi 0x108,r0,r1
ram:000206f2  st.w r10,0x3c98[r1]
ram:000206f6  mov 0x2,r17
ram:000206f8  movhi 0x108,r0,r1
ram:000206fc  st.w r17,0x3c90[r1]
ram:00020700  jr 0x00020dba
ram:00020704  LAB_ram_00020704: movhi 0x108,r0,r16
ram:00020708  ld.hu 0x3ca4[r16],r16
ram:0002070c  movhi 0x108,r0,r15
ram:00020710  ld.hu 0x3ca8[r15],r15
ram:00020714  cmp r15,r16
ram:00020716  bc 0x00020734
ram:00020718  movhi 0x108,r0,r14
ram:0002071c  ld.hu 0x3ca8[r14],r14
ram:00020720  mov r14,r13
ram:00020722  mov 0x1083ca4,r10
ram:00020728  ld.hu 0x0[r10],r12
ram:0002072c  sub r13,r12
ram:0002072e  st.h r12,0x0[r10]
ram:00020732  br 0x0002073c
ram:00020734  LAB_ram_00020734: movhi 0x108,r0,r1
ram:00020738  st.h r0,0x3ca4[r1]
ram:0002073c  LAB_ram_0002073c: jarl 0x00021fc0,lp
ram:00020740  mov 0x1,r6
ram:00020742  jarl 0x00023d6e,lp
ram:00020746  cmp r0,r10
ram:00020748  bne 0x0002076c
ram:0002074a  mov 0xd,r11
ram:0002074c  movhi 0x108,r0,r1
ram:00020750  st.w r11,0x3c94[r1]
ram:00020754  mov 0x2,r10
ram:00020756  movhi 0x108,r0,r1
ram:0002075a  st.w r10,0x3c98[r1]
ram:0002075e  mov 0x2,r17
ram:00020760  movhi 0x108,r0,r1
ram:00020764  st.w r17,0x3c90[r1]
ram:00020768  jr 0x00020dba
ram:0002076c  LAB_ram_0002076c: movhi 0x108,r0,r16
ram:00020770  ld.hu 0x3ca4[r16],r16
ram:00020774  cmp r0,r16
ram:00020776  be 0x0002077c
ram:00020778  jr 0x00020dba
ram:0002077c  LAB_ram_0002077c: mov 0x0,r10
ram:0002077e  movhi 0x108,r0,r15
ram:00020782  ld.w 0x2be0[r15],r15
ram:00020786  cmp r0,r15
ram:00020788  bne 0x00020798
ram:0002078a  movhi 0x108,r0,r14
ram:0002078e  ld.hu 0x2be4[r14],r14
ram:00020792  cmp r0,r14
ram:00020794  bne 0x00020798
ram:00020796  mov 0x1,r10
ram:00020798  LAB_ram_00020798: mov r10,r13
ram:0002079a  zxb r13
ram:0002079c  mov r13,r12
ram:0002079e  mov r12,r6
ram:000207a0  jarl 0x00021a9a,lp
ram:000207a4  mov 0xd,r11
ram:000207a6  movhi 0x108,r0,r1
ram:000207aa  st.w r11,0x3c94[r1]
ram:000207ae  mov 0x2,r10
ram:000207b0  movhi 0x108,r0,r1
ram:000207b4  st.w r10,0x3c98[r1]
ram:000207b8  mov 0x2,r17
ram:000207ba  movhi 0x108,r0,r1
ram:000207be  st.w r17,0x3c90[r1]
ram:000207c2  jr 0x00020dba
ram:000207c6  LAB_ram_000207c6: movhi 0x108,r0,r16
ram:000207ca  ld.hu 0x3ca4[r16],r16
ram:000207ce  movhi 0x108,r0,r15
ram:000207d2  ld.hu 0x3ca8[r15],r15
ram:000207d6  cmp r15,r16
ram:000207d8  bc 0x000207f6
ram:000207da  movhi 0x108,r0,r14
ram:000207de  ld.hu 0x3ca8[r14],r14
ram:000207e2  mov r14,r13
ram:000207e4  mov 0x1083ca4,r10
ram:000207ea  ld.hu 0x0[r10],r12
ram:000207ee  sub r13,r12
ram:000207f0  st.h r12,0x0[r10]
ram:000207f4  br 0x000207fe
ram:000207f6  LAB_ram_000207f6: movhi 0x108,r0,r1
ram:000207fa  st.h r0,0x3ca4[r1]
ram:000207fe  LAB_ram_000207fe: jarl 0x00021fc0,lp
ram:00020802  mov 0x1,r6
ram:00020804  jarl 0x00023d6e,lp
ram:00020808  cmp r0,r10
ram:0002080a  bne 0x0002085c
ram:0002080c  movhi 0x108,r0,r11
ram:00020810  ld.w 0x3c98[r11],r11
ram:00020814  cmp 0xc,r11
ram:00020816  bne 0x0002083a
ram:00020818  mov 0xc,r10
ram:0002081a  movhi 0x108,r0,r1
ram:0002081e  st.w r10,0x3c98[r1]
ram:00020822  mov 0xc,r17
ram:00020824  movhi 0x108,r0,r1
ram:00020828  st.w r17,0x3c90[r1]
ram:0002082c  mov 0xd,r16
ram:0002082e  movhi 0x108,r0,r1
ram:00020832  st.w r16,0x3c94[r1]
ram:00020836  jr 0x00020dba
ram:0002083a  LAB_ram_0002083a: mov 0x2,r15
ram:0002083c  movhi 0x108,r0,r1
ram:00020840  st.w r15,0x3c98[r1]
ram:00020844  mov 0x2,r14
ram:00020846  movhi 0x108,r0,r1
ram:0002084a  st.w r14,0x3c90[r1]
ram:0002084e  mov 0xd,r13
ram:00020850  movhi 0x108,r0,r1
ram:00020854  st.w r13,0x3c94[r1]
ram:00020858  jr 0x00020dba
ram:0002085c  LAB_ram_0002085c: movhi 0x108,r0,r12
ram:00020860  ld.hu 0x3ca4[r12],r12
ram:00020864  cmp r0,r12
ram:00020866  be 0x0002086c
ram:00020868  jr 0x00020dba
ram:0002086c  LAB_ram_0002086c: jarl 0x00021684,lp
ram:00020870  mov 0x0,r12
ram:00020872  movhi 0x108,r0,r11
ram:00020876  ld.w 0x2be0[r11],r11
ram:0002087a  cmp r0,r11
ram:0002087c  bne 0x0002088c
ram:0002087e  movhi 0x108,r0,r10
ram:00020882  ld.hu 0x2be4[r10],r10
ram:00020886  cmp r0,r10
ram:00020888  bne 0x0002088c
ram:0002088a  mov 0x1,r12
ram:0002088c  LAB_ram_0002088c: movhi 0x108,r0,r17
ram:00020890  ld.hu 0x2be4[r17],r17
ram:00020894  mov r17,r6
ram:00020896  mov r12,r16
ram:00020898  zxb r16
ram:0002089a  mov r16,r15
ram:0002089c  cmp r0,r15
ram:0002089e  setfe r10
ram:000208a2  mov r10,r14
ram:000208a4  mov r14,r7
ram:000208a6  jarl 0x00021768,lp
ram:000208aa  movea 0xd48,r0,r13
ram:000208ae  movhi 0x108,r0,r1
ram:000208b2  st.h r13,0x3ca4[r1]
ram:000208b6  mov 0x5,r12
ram:000208b8  movhi 0x108,r0,r1
ram:000208bc  st.w r12,0x3c94[r1]
ram:000208c0  jr 0x00020dba
ram:000208c4  LAB_ram_000208c4: movhi 0x108,r0,r11
ram:000208c8  ld.hu 0x3ca4[r11],r11
ram:000208cc  movhi 0x108,r0,r10
ram:000208d0  ld.hu 0x3ca8[r10],r10
ram:000208d4  cmp r10,r11
ram:000208d6  bc 0x000208f4
ram:000208d8  movhi 0x108,r0,r17
ram:000208dc  ld.hu 0x3ca8[r17],r17
ram:000208e0  mov r17,r16
ram:000208e2  mov 0x1083ca4,r10
ram:000208e8  ld.hu 0x0[r10],r15
ram:000208ec  sub r16,r15
ram:000208ee  st.h r15,0x0[r10]
ram:000208f2  br 0x000208fc
ram:000208f4  LAB_ram_000208f4: movhi 0x108,r0,r1
ram:000208f8  st.h r0,0x3ca4[r1]
ram:000208fc  LAB_ram_000208fc: jarl 0x00021fc0,lp
ram:00020900  mov 0x1,r6
ram:00020902  jarl 0x00023d6e,lp
ram:00020906  cmp r0,r10
ram:00020908  bne 0x0002095a
ram:0002090a  movhi 0x108,r0,r14
ram:0002090e  ld.w 0x3c98[r14],r14
ram:00020912  cmp 0xc,r14
ram:00020914  bne 0x00020938
ram:00020916  mov 0xc,r13
ram:00020918  movhi 0x108,r0,r1
ram:0002091c  st.w r13,0x3c98[r1]
ram:00020920  mov 0xc,r12
ram:00020922  movhi 0x108,r0,r1
ram:00020926  st.w r12,0x3c90[r1]
ram:0002092a  mov 0xd,r11
ram:0002092c  movhi 0x108,r0,r1
ram:00020930  st.w r11,0x3c94[r1]
ram:00020934  jr 0x00020dba
ram:00020938  LAB_ram_00020938: mov 0x2,r10
ram:0002093a  movhi 0x108,r0,r1
ram:0002093e  st.w r10,0x3c98[r1]
ram:00020942  mov 0x2,r17
ram:00020944  movhi 0x108,r0,r1
ram:00020948  st.w r17,0x3c90[r1]
ram:0002094c  mov 0xd,r16
ram:0002094e  movhi 0x108,r0,r1
ram:00020952  st.w r16,0x3c94[r1]
ram:00020956  jr 0x00020dba
ram:0002095a  LAB_ram_0002095a: movhi 0x108,r0,r15
ram:0002095e  ld.hu 0x3ca4[r15],r15
ram:00020962  cmp r0,r15
ram:00020964  be 0x0002096a
ram:00020966  jr 0x00020a70
ram:0002096a  LAB_ram_0002096a: mov 0x0,r10
ram:0002096c  movhi 0x108,r0,r14
ram:00020970  ld.w 0x2be0[r14],r14
ram:00020974  cmp r0,r14
ram:00020976  bne 0x00020986
ram:00020978  movhi 0x108,r0,r13
ram:0002097c  ld.hu 0x2be4[r13],r13
ram:00020980  cmp r0,r13
ram:00020982  bne 0x00020986
ram:00020984  mov 0x1,r10
ram:00020986  LAB_ram_00020986: mov r10,r12
ram:00020988  zxb r12
ram:0002098a  mov r12,r11
ram:0002098c  cmp r0,r11
ram:0002098e  be 0x000209b6
ram:00020990  jarl 0x00021864,lp
ram:00020994  mov 0xd,r10
ram:00020996  movhi 0x108,r0,r1
ram:0002099a  st.w r10,0x3c94[r1]
ram:0002099e  mov 0x2,r17
ram:000209a0  movhi 0x108,r0,r1
ram:000209a4  st.w r17,0x3c98[r1]
ram:000209a8  mov 0x2,r16
ram:000209aa  movhi 0x108,r0,r1
ram:000209ae  st.w r16,0x3c90[r1]
ram:000209b2  jr 0x00020dba
ram:000209b6  LAB_ram_000209b6: movhi 0x108,r0,r15
ram:000209ba  ld.bu 0x3cac[r15],r15
ram:000209be  movhi 0x108,r0,r14
ram:000209c2  ld.bu 0x3cad[r14],r14
ram:000209c6  cmp r14,r15
ram:000209c8  bh 0x00020a48
ram:000209ca  movhi 0x108,r0,r13
ram:000209ce  ld.bu 0x3cae[r13],r13
ram:000209d2  cmp 0x2,r13
ram:000209d4  bnh 0x00020a2a
ram:000209d6  jarl 0x000218c4,lp
ram:000209da  movhi 0x108,r0,r12
ram:000209de  ld.bu 0x2be6[r12],r12
ram:000209e2  cmp r0,r12
ram:000209e4  bne 0x00020a08
ram:000209e6  mov 0xc,r11
ram:000209e8  movhi 0x108,r0,r1
ram:000209ec  st.w r11,0x3c98[r1]
ram:000209f0  mov 0xc,r10
ram:000209f2  movhi 0x108,r0,r1
ram:000209f6  st.w r10,0x3c90[r1]
ram:000209fa  mov 0xd,r17
ram:000209fc  movhi 0x108,r0,r1
ram:00020a00  st.w r17,0x3c94[r1]
ram:00020a04  jr 0x00020dba
ram:00020a08  LAB_ram_00020a08: mov 0x2,r16
ram:00020a0a  movhi 0x108,r0,r1
ram:00020a0e  st.w r16,0x3c98[r1]
ram:00020a12  mov 0x2,r15
ram:00020a14  movhi 0x108,r0,r1
ram:00020a18  st.w r15,0x3c90[r1]
ram:00020a1c  mov 0xd,r14
ram:00020a1e  movhi 0x108,r0,r1
ram:00020a22  st.w r14,0x3c94[r1]
ram:00020a26  jr 0x00020dba
ram:00020a2a  LAB_ram_00020a2a: jarl 0x000222c4,lp
ram:00020a2e  movea 0xc80,r0,r13
ram:00020a32  movhi 0x108,r0,r1
ram:00020a36  st.h r13,0x3ca4[r1]
ram:00020a3a  mov 0xa,r12
ram:00020a3c  movhi 0x108,r0,r1
ram:00020a40  st.w r12,0x3c94[r1]
ram:00020a44  jr 0x00020dba
ram:00020a48  LAB_ram_00020a48: mov 0x1,r6
ram:00020a4a  jarl 0x00021926,lp
ram:00020a4e  mov 0xd,r11
ram:00020a50  movhi 0x108,r0,r1
ram:00020a54  st.w r11,0x3c94[r1]
ram:00020a58  mov 0x2,r10
ram:00020a5a  movhi 0x108,r0,r1
ram:00020a5e  st.w r10,0x3c98[r1]
ram:00020a62  mov 0x2,r17
ram:00020a64  movhi 0x108,r0,r1
ram:00020a68  st.w r17,0x3c90[r1]
ram:00020a6c  jr 0x00020dba
ram:00020a70  LAB_ram_00020a70: movhi 0x108,r0,r10
ram:00020a74  ld.w 0x3c8c[r10],r10
ram:00020a78  cmp 0x8,r10
ram:00020a7a  be 0x00020a82
ram:00020a7c  cmp 0x9,r10
ram:00020a7e  jr 0x00020dba
ram:00020a82  LAB_ram_00020a82: movhi 0x108,r0,r16
ram:00020a86  ld.hu 0x3ca6[r16],r16
ram:00020a8a  movhi 0x108,r0,r15
ram:00020a8e  ld.hu 0x3ca8[r15],r15
ram:00020a92  cmp r15,r16
ram:00020a94  bc 0x00020ab2
ram:00020a96  movhi 0x108,r0,r14
ram:00020a9a  ld.hu 0x3ca8[r14],r14
ram:00020a9e  mov r14,r13
ram:00020aa0  mov 0x1083ca6,r10
ram:00020aa6  ld.hu 0x0[r10],r12
ram:00020aaa  sub r13,r12
ram:00020aac  st.h r12,0x0[r10]
ram:00020ab0  br 0x00020aba
ram:00020ab2  LAB_ram_00020ab2: movhi 0x108,r0,r1
ram:00020ab6  st.h r0,0x3ca6[r1]
ram:00020aba  LAB_ram_00020aba: movhi 0x108,r0,r11
ram:00020abe  ld.hu 0x3ca6[r11],r11
ram:00020ac2  cmp r0,r11
ram:00020ac4  be 0x00020aca
ram:00020ac6  jr 0x00020dba
ram:00020aca  LAB_ram_00020aca: mov 0x0,r11
ram:00020acc  movhi 0x108,r0,r10
ram:00020ad0  ld.w 0x2be0[r10],r10
ram:00020ad4  cmp r0,r10
ram:00020ad6  bne 0x00020ae6
ram:00020ad8  movhi 0x108,r0,r17
ram:00020adc  ld.hu 0x2be4[r17],r17
ram:00020ae0  cmp r0,r17
ram:00020ae2  bne 0x00020ae6
ram:00020ae4  mov 0x1,r11
ram:00020ae6  LAB_ram_00020ae6: mov r11,r16
ram:00020ae8  zxb r16
ram:00020aea  mov r16,r15
ram:00020aec  mov r15,r6
ram:00020aee  jarl 0x0002199e,lp
ram:00020af2  mov 0x0,r10
ram:00020af4  movhi 0x108,r0,r14
ram:00020af8  ld.w 0x2be0[r14],r14
ram:00020afc  cmp r0,r14
ram:00020afe  bne 0x00020b0e
ram:00020b00  movhi 0x108,r0,r13
ram:00020b04  ld.hu 0x2be4[r13],r13
ram:00020b08  cmp r0,r13
ram:00020b0a  bne 0x00020b0e
ram:00020b0c  mov 0x1,r10
ram:00020b0e  LAB_ram_00020b0e: movhi 0x108,r0,r12
ram:00020b12  ld.hu 0x2be4[r12],r12
ram:00020b16  mov r12,r6
ram:00020b18  mov r10,r11
ram:00020b1a  zxb r11
ram:00020b1c  mov r11,r10
ram:00020b1e  cmp r0,r10
ram:00020b20  setfe r10
ram:00020b24  mov r10,r17
ram:00020b26  mov r17,r7
ram:00020b28  jarl 0x000217d0,lp
ram:00020b2c  mov 0x9,r16
ram:00020b2e  movhi 0x108,r0,r1
ram:00020b32  st.w r16,0x3c8c[r1]
ram:00020b36  jr 0x00020dba
ram:00020b3a  LAB_ram_00020b3a: movhi 0x108,r0,r15
ram:00020b3e  ld.hu 0x3ca4[r15],r15
ram:00020b42  movhi 0x108,r0,r14
ram:00020b46  ld.hu 0x3ca8[r14],r14
ram:00020b4a  cmp r14,r15
ram:00020b4c  bc 0x00020b6a
ram:00020b4e  movhi 0x108,r0,r13
ram:00020b52  ld.hu 0x3ca8[r13],r13
ram:00020b56  mov r13,r12
ram:00020b58  mov 0x1083ca4,r10
ram:00020b5e  ld.hu 0x0[r10],r11
ram:00020b62  sub r12,r11
ram:00020b64  st.h r11,0x0[r10]
ram:00020b68  br 0x00020b72
ram:00020b6a  LAB_ram_00020b6a: movhi 0x108,r0,r1
ram:00020b6e  st.h r0,0x3ca4[r1]
ram:00020b72  LAB_ram_00020b72: jarl 0x00021fc0,lp
ram:00020b76  mov 0x1,r6
ram:00020b78  jarl 0x00023d6e,lp
ram:00020b7c  cmp r0,r10
ram:00020b7e  bne 0x00020bd0
ram:00020b80  movhi 0x108,r0,r10
ram:00020b84  ld.w 0x3c98[r10],r10
ram:00020b88  cmp 0xc,r10
ram:00020b8a  bne 0x00020bae
ram:00020b8c  mov 0xc,r17
ram:00020b8e  movhi 0x108,r0,r1
ram:00020b92  st.w r17,0x3c98[r1]
ram:00020b96  mov 0xc,r16
ram:00020b98  movhi 0x108,r0,r1
ram:00020b9c  st.w r16,0x3c90[r1]
ram:00020ba0  mov 0xd,r15
ram:00020ba2  movhi 0x108,r0,r1
ram:00020ba6  st.w r15,0x3c94[r1]
ram:00020baa  jr 0x00020dba
ram:00020bae  LAB_ram_00020bae: mov 0x2,r14
ram:00020bb0  movhi 0x108,r0,r1
ram:00020bb4  st.w r14,0x3c98[r1]
ram:00020bb8  mov 0x2,r13
ram:00020bba  movhi 0x108,r0,r1
ram:00020bbe  st.w r13,0x3c90[r1]
ram:00020bc2  mov 0xd,r12
ram:00020bc4  movhi 0x108,r0,r1
ram:00020bc8  st.w r12,0x3c94[r1]
ram:00020bcc  jr 0x00020dba
ram:00020bd0  LAB_ram_00020bd0: movhi 0x108,r0,r11
ram:00020bd4  ld.hu 0x3ca4[r11],r11
ram:00020bd8  cmp r0,r11
ram:00020bda  be 0x00020be0
ram:00020bdc  jr 0x00020dba
ram:00020be0  LAB_ram_00020be0: mov 0x1083cae,r11
ram:00020be6  ld.bu 0x0[r11],r10
ram:00020bea  add 0x1,r10
ram:00020bec  st.b r10,0x0[r11]
ram:00020bf0  movhi 0x108,r0,r17
ram:00020bf4  ld.bu 0x3cac[r17],r17
ram:00020bf8  movhi 0x108,r0,r16
ram:00020bfc  ld.bu 0x3cad[r16],r16
ram:00020c00  cmp r16,r17
ram:00020c02  bh 0x00020c82
ram:00020c04  movhi 0x108,r0,r15
ram:00020c08  ld.bu 0x3cae[r15],r15
ram:00020c0c  cmp 0x2,r15
ram:00020c0e  bnh 0x00020c64
ram:00020c10  jarl 0x000218c4,lp
ram:00020c14  movhi 0x108,r0,r14
ram:00020c18  ld.bu 0x2be6[r14],r14
ram:00020c1c  cmp r0,r14
ram:00020c1e  bne 0x00020c42
ram:00020c20  mov 0xc,r13
ram:00020c22  movhi 0x108,r0,r1
ram:00020c26  st.w r13,0x3c98[r1]
ram:00020c2a  mov 0xc,r12
ram:00020c2c  movhi 0x108,r0,r1
ram:00020c30  st.w r12,0x3c90[r1]
ram:00020c34  mov 0xd,r11
ram:00020c36  movhi 0x108,r0,r1
ram:00020c3a  st.w r11,0x3c94[r1]
ram:00020c3e  jr 0x00020dba
ram:00020c42  LAB_ram_00020c42: mov 0x2,r10
ram:00020c44  movhi 0x108,r0,r1
ram:00020c48  st.w r10,0x3c98[r1]
ram:00020c4c  mov 0x2,r17
ram:00020c4e  movhi 0x108,r0,r1
ram:00020c52  st.w r17,0x3c90[r1]
ram:00020c56  mov 0xd,r16
ram:00020c58  movhi 0x108,r0,r1
ram:00020c5c  st.w r16,0x3c94[r1]
ram:00020c60  jr 0x00020dba
ram:00020c64  LAB_ram_00020c64: jarl 0x000222c4,lp
ram:00020c68  movea 0xc80,r0,r15
ram:00020c6c  movhi 0x108,r0,r1
ram:00020c70  st.h r15,0x3ca4[r1]
ram:00020c74  mov 0xa,r14
ram:00020c76  movhi 0x108,r0,r1
ram:00020c7a  st.w r14,0x3c94[r1]
ram:00020c7e  jr 0x00020dba
ram:00020c82  LAB_ram_00020c82: mov 0x1,r6
ram:00020c84  jarl 0x00021926,lp
ram:00020c88  mov 0xd,r13
ram:00020c8a  movhi 0x108,r0,r1
ram:00020c8e  st.w r13,0x3c94[r1]
ram:00020c92  mov 0x2,r12
ram:00020c94  movhi 0x108,r0,r1
ram:00020c98  st.w r12,0x3c98[r1]
ram:00020c9c  mov 0x2,r11
ram:00020c9e  movhi 0x108,r0,r1
ram:00020ca2  st.w r11,0x3c90[r1]
ram:00020ca6  jr 0x00020dba
ram:00020caa  LAB_ram_00020caa: jarl 0x00021fc0,lp
ram:00020cae  jarl 0x00022308,lp
ram:00020cb2  cmp r0,r10
ram:00020cb4  be 0x00020d64
ram:00020cb6  movhi 0x108,r0,r1
ram:00020cba  st.b r0,0x3cae[r1]
ram:00020cbe  mov 0x1,r6
ram:00020cc0  jarl 0x00021926,lp
ram:00020cc4  mov 0x0,r11
ram:00020cc6  movhi 0x108,r0,r10
ram:00020cca  ld.w 0x2be0[r10],r10
ram:00020cce  cmp r0,r10
ram:00020cd0  bne 0x00020ce0
ram:00020cd2  movhi 0x108,r0,r17
ram:00020cd6  ld.hu 0x2be4[r17],r17
ram:00020cda  cmp r0,r17
ram:00020cdc  bne 0x00020ce0
ram:00020cde  mov 0x1,r11
ram:00020ce0  LAB_ram_00020ce0: mov r11,r16
ram:00020ce2  zxb r16
ram:00020ce4  mov r16,r15
ram:00020ce6  cmp r0,r15
ram:00020ce8  be 0x00020d0e
ram:00020cea  jarl 0x00021864,lp
ram:00020cee  mov 0xd,r14
ram:00020cf0  movhi 0x108,r0,r1
ram:00020cf4  st.w r14,0x3c94[r1]
ram:00020cf8  mov 0x2,r13
ram:00020cfa  movhi 0x108,r0,r1
ram:00020cfe  st.w r13,0x3c98[r1]
ram:00020d02  mov 0x2,r12
ram:00020d04  movhi 0x108,r0,r1
ram:00020d08  st.w r12,0x3c90[r1]
ram:00020d0c  br 0x00020dba
ram:00020d0e  LAB_ram_00020d0e: jarl 0x00021684,lp
ram:00020d12  mov 0x0,r12
ram:00020d14  movhi 0x108,r0,r11
ram:00020d18  ld.w 0x2be0[r11],r11
ram:00020d1c  cmp r0,r11
ram:00020d1e  bne 0x00020d2e
ram:00020d20  movhi 0x108,r0,r10
ram:00020d24  ld.hu 0x2be4[r10],r10
ram:00020d28  cmp r0,r10
ram:00020d2a  bne 0x00020d2e
ram:00020d2c  mov 0x1,r12
ram:00020d2e  LAB_ram_00020d2e: movhi 0x108,r0,r17
ram:00020d32  ld.hu 0x2be4[r17],r17
ram:00020d36  mov r17,r6
ram:00020d38  mov r12,r16
ram:00020d3a  zxb r16
ram:00020d3c  mov r16,r15
ram:00020d3e  cmp r0,r15
ram:00020d40  setfe r10
ram:00020d44  mov r10,r14
ram:00020d46  mov r14,r7
ram:00020d48  jarl 0x00021768,lp
ram:00020d4c  movea 0xd48,r0,r13
ram:00020d50  movhi 0x108,r0,r1
ram:00020d54  st.h r13,0x3ca4[r1]
ram:00020d58  mov 0x5,r12
ram:00020d5a  movhi 0x108,r0,r1
ram:00020d5e  st.w r12,0x3c94[r1]
ram:00020d62  br 0x00020dba
ram:00020d64  LAB_ram_00020d64: movhi 0x108,r0,r10
ram:00020d68  ld.w 0x3c90[r10],r10
ram:00020d6c  cmp 0x2,r10
ram:00020d6e  be 0x00020dba
ram:00020d70  cmp 0xc,r10
ram:00020d72  bne 0x00020dba
ram:00020d74  movhi 0x108,r0,r11
ram:00020d78  ld.bu 0x2be6[r11],r11
ram:00020d7c  cmp r0,r11
ram:00020d7e  be 0x00020dba
ram:00020d80  mov 0x1,r6
ram:00020d82  jarl 0x00021926,lp
ram:00020d86  mov 0x2,r10
ram:00020d88  movhi 0x108,r0,r1
ram:00020d8c  st.w r10,0x3c98[r1]
ram:00020d90  mov 0x2,r17
ram:00020d92  movhi 0x108,r0,r1
ram:00020d96  st.w r17,0x3c90[r1]
ram:00020d9a  br 0x00020dba
ram:00020d9c  LAB_ram_00020d9c: mov 0xd,r16
ram:00020d9e  movhi 0x108,r0,r1
ram:00020da2  st.w r16,0x3c94[r1]
ram:00020da6  mov 0x2,r15
ram:00020da8  movhi 0x108,r0,r1
ram:00020dac  st.w r15,0x3c98[r1]
ram:00020db0  mov 0x2,r14
ram:00020db2  movhi 0x108,r0,r1
ram:00020db6  st.w r14,0x3c90[r1]
ram:00020dba  LAB_ram_00020dba: ld.w 0x0[sp],lp
ram:00020dbe  add 0x4,sp
ram:00020dc0  jmp [lp]
*/
