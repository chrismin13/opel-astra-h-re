// FUN_ram_000a47ce @ ram:000a47ce  (520 bytes)

void FUN_ram_000a47ce(byte *param_1)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  if ((*param_1 & 0xc) == 0) {
    bVar1 = param_1[1];
    if (bVar1 < 0x81) {
      if (bVar1 < 0x6c) {
        if (bVar1 == 1) {
          DAT_ram_01041e18 = DAT_ram_01041e18 | 0x20;
        }
        else if (bVar1 == 0x17) {
          DAT_ram_01041e16 = DAT_ram_01041e16 | 0x20;
        }
        else if (bVar1 == 0x6b) {
          DAT_ram_01041e16 = DAT_ram_01041e16 | 4;
        }
      }
      else if (bVar1 < 0x6d) {
        iVar2 = FUN_ram_00039a4c();
        if (iVar2 != 0) {
          DAT_ram_01041e16 = DAT_ram_01041e16 | 2;
        }
      }
      else if (bVar1 == 0x6d) {
        iVar2 = FUN_ram_00039a4c();
        if (iVar2 != 0) {
          DAT_ram_01041e16 = DAT_ram_01041e16 | 1;
        }
      }
      else if ((bVar1 == 0x6f) && (iVar2 = FUN_ram_00039a4c(), iVar2 != 0)) {
        DAT_ram_01041e16 = DAT_ram_01041e16 | 4;
      }
    }
    else if (bVar1 < 0x92) {
      if (bVar1 < 0x82) {
        DAT_ram_01041e17 = DAT_ram_01041e17 | 1;
      }
      else if (bVar1 == 0x82) {
        DAT_ram_01041e17 = DAT_ram_01041e17 | 2;
      }
      else if (bVar1 == 0x84) {
        DAT_ram_01041e17 = DAT_ram_01041e17 | 0x10;
      }
      else if (bVar1 == 0x91) {
        DAT_ram_01041e18 = DAT_ram_01041e18 | 1;
      }
    }
    else if (bVar1 == 0x92) {
      DAT_ram_01041e18 = DAT_ram_01041e18 | 2;
    }
    else if (bVar1 == 0xe0) {
      DAT_ram_01041e18 = DAT_ram_01041e18 | 0x10;
    }
    else if (bVar1 == 0xfe) {
      DAT_ram_01041e18 = DAT_ram_01041e18 | 0x80;
    }
    else if (bVar1 == 0xff) {
      DAT_ram_01041e18 = DAT_ram_01041e18 | 0x40;
    }
  }
  else if (((int)(char)*param_1 & 0xfU) >> 2 == 2) {
    bVar3 = -1 < (char)param_1[2];
    bVar1 = param_1[1];
    if (bVar1 == 0x16) {
      if (bVar3) {
        DAT_ram_01041e16 = DAT_ram_01041e16 | 0x10;
      }
      else {
        DAT_ram_01041e16 = DAT_ram_01041e16 | 8;
      }
    }
    else if (bVar1 == 0x6a) {
      if (bVar3) {
        DAT_ram_01041e16 = DAT_ram_01041e16 | 2;
      }
      else {
        DAT_ram_01041e16 = DAT_ram_01041e16 | 1;
      }
    }
    else if (bVar1 == 0x83) {
      if (bVar3) {
        DAT_ram_01041e17 = DAT_ram_01041e17 | 4;
      }
      else {
        DAT_ram_01041e17 = DAT_ram_01041e17 | 8;
      }
    }
    else if (bVar1 == 0x93) {
      if (bVar3) {
        DAT_ram_01041e18 = DAT_ram_01041e18 | 8;
      }
      else {
        DAT_ram_01041e18 = DAT_ram_01041e18 | 4;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a47ce  add -0x4,sp
ram:000a47d0  st.w lp,0x0[sp]
ram:000a47d4  mov 0x0,r10
ram:000a47d6  ld.b 0x0[r6],r17
ram:000a47da  andi 0xc,r17,r17
ram:000a47de  cmp r0,r17
ram:000a47e0  be 0x000a47e6
ram:000a47e2  jr 0x000a492c
ram:000a47e6  LAB_ram_000a47e6: ld.bu 0x1[r6],r10
ram:000a47ea  movea 0x81,r0,r18
ram:000a47ee  cmp r18,r10
ram:000a47f0  bnc 0x000a482e
ram:000a47f2  movea 0x6c,r0,r18
ram:000a47f6  cmp r18,r10
ram:000a47f8  bnc 0x000a4814
ram:000a47fa  cmp 0x1,r10
ram:000a47fc  be 0x000a48d8
ram:000a47fe  movea 0x17,r0,r18
ram:000a4802  cmp r18,r10
ram:000a4804  be 0x000a4884
ram:000a4806  movea 0x6b,r0,r18
ram:000a480a  cmp r18,r10
ram:000a480c  be 0x000a4812
ram:000a480e  jr 0x000a49ce
ram:000a4812  LAB_ram_000a4812: br 0x000a4878
ram:000a4814  LAB_ram_000a4814: movea 0x6d,r0,r18
ram:000a4818  cmp r18,r10
ram:000a481a  bc 0x000a4908
ram:000a481c  bne 0x000a4822
ram:000a481e  jr 0x000a491a
ram:000a4822  LAB_ram_000a4822: movea 0x6f,r0,r18
ram:000a4826  cmp r18,r10
ram:000a4828  be 0x000a48f6
ram:000a482a  jr 0x000a49ce
ram:000a482e  LAB_ram_000a482e: movea 0x92,r0,r18
ram:000a4832  cmp r18,r10
ram:000a4834  bnc 0x000a4854
ram:000a4836  movea 0x82,r0,r18
ram:000a483a  cmp r18,r10
ram:000a483c  bc 0x000a4890
ram:000a483e  be 0x000a489c
ram:000a4840  movea 0x84,r0,r18
ram:000a4844  cmp r18,r10
ram:000a4846  be 0x000a48a8
ram:000a4848  movea 0x91,r0,r18
ram:000a484c  cmp r18,r10
ram:000a484e  be 0x000a48b4
ram:000a4850  jr 0x000a49ce
ram:000a4854  LAB_ram_000a4854: movea 0x92,r0,r18
ram:000a4858  cmp r18,r10
ram:000a485a  be 0x000a48c0
ram:000a485c  movea 0xe0,r0,r18
ram:000a4860  cmp r18,r10
ram:000a4862  be 0x000a48cc
ram:000a4864  movea 0xfe,r0,r18
ram:000a4868  cmp r18,r10
ram:000a486a  be 0x000a48ec
ram:000a486c  movea 0xff,r0,r18
ram:000a4870  cmp r18,r10
ram:000a4872  be 0x000a48e2
ram:000a4874  jr 0x000a49ce
ram:000a4878  LAB_ram_000a4878: movhi 0x104,r0,r1
ram:000a487c  set1 0x2,0x1e16[r1]
ram:000a4880  jr 0x000a49ce
ram:000a4884  LAB_ram_000a4884: movhi 0x104,r0,r1
ram:000a4888  set1 0x5,0x1e16[r1]
ram:000a488c  jr 0x000a49ce
ram:000a4890  LAB_ram_000a4890: movhi 0x104,r0,r1
ram:000a4894  set1 0x0,0x1e17[r1]
ram:000a4898  jr 0x000a49ce
ram:000a489c  LAB_ram_000a489c: movhi 0x104,r0,r1
ram:000a48a0  set1 0x1,0x1e17[r1]
ram:000a48a4  jr 0x000a49ce
ram:000a48a8  LAB_ram_000a48a8: movhi 0x104,r0,r1
ram:000a48ac  set1 0x4,0x1e17[r1]
ram:000a48b0  jr 0x000a49ce
ram:000a48b4  LAB_ram_000a48b4: movhi 0x104,r0,r1
ram:000a48b8  set1 0x0,0x1e18[r1]
ram:000a48bc  jr 0x000a49ce
ram:000a48c0  LAB_ram_000a48c0: movhi 0x104,r0,r1
ram:000a48c4  set1 0x1,0x1e18[r1]
ram:000a48c8  jr 0x000a49ce
ram:000a48cc  LAB_ram_000a48cc: movhi 0x104,r0,r1
ram:000a48d0  set1 0x4,0x1e18[r1]
ram:000a48d4  jr 0x000a49ce
ram:000a48d8  LAB_ram_000a48d8: movhi 0x104,r0,r1
ram:000a48dc  set1 0x5,0x1e18[r1]
ram:000a48e0  br 0x000a49ce
ram:000a48e2  LAB_ram_000a48e2: movhi 0x104,r0,r1
ram:000a48e6  set1 0x6,0x1e18[r1]
ram:000a48ea  br 0x000a49ce
ram:000a48ec  LAB_ram_000a48ec: movhi 0x104,r0,r1
ram:000a48f0  set1 0x7,0x1e18[r1]
ram:000a48f4  br 0x000a49ce
ram:000a48f6  LAB_ram_000a48f6: jarl 0x00039a4c,lp
ram:000a48fa  cmp r0,r10
ram:000a48fc  be 0x000a49ce
ram:000a48fe  movhi 0x104,r0,r1
ram:000a4902  set1 0x2,0x1e16[r1]
ram:000a4906  br 0x000a49ce
ram:000a4908  LAB_ram_000a4908: jarl 0x00039a4c,lp
ram:000a490c  cmp r0,r10
ram:000a490e  be 0x000a49ce
ram:000a4910  movhi 0x104,r0,r1
ram:000a4914  set1 0x1,0x1e16[r1]
ram:000a4918  br 0x000a49ce
ram:000a491a  LAB_ram_000a491a: jarl 0x00039a4c,lp
ram:000a491e  cmp r0,r10
ram:000a4920  be 0x000a49ce
ram:000a4922  movhi 0x104,r0,r1
ram:000a4926  set1 0x0,0x1e16[r1]
ram:000a492a  br 0x000a49ce
ram:000a492c  LAB_ram_000a492c: ld.b 0x0[r6],r16
ram:000a4930  shl 0x1c,r16
ram:000a4932  shr 0x1e,r16
ram:000a4934  cmp 0x2,r16
ram:000a4936  bne 0x000a49ce
ram:000a4938  ld.b 0x2[r6],r15
ram:000a493c  mov r15,r14
ram:000a493e  cmp r0,r14
ram:000a4940  bge 0x000a4944
ram:000a4942  mov 0x1,r10
ram:000a4944  LAB_ram_000a4944: ld.bu 0x1[r6],r11
ram:000a4948  movea 0x16,r0,r18
ram:000a494c  cmp r18,r11
ram:000a494e  be 0x000a4984
ram:000a4950  movea 0x6a,r0,r18
ram:000a4954  cmp r18,r11
ram:000a4956  be 0x000a496a
ram:000a4958  movea 0x83,r0,r18
ram:000a495c  cmp r18,r11
ram:000a495e  be 0x000a499e
ram:000a4960  movea 0x93,r0,r18
ram:000a4964  cmp r18,r11
ram:000a4966  be 0x000a49b8
ram:000a4968  br 0x000a49ce
ram:000a496a  LAB_ram_000a496a: mov r10,r13
ram:000a496c  cmp r0,r13
ram:000a496e  be 0x000a497a
ram:000a4970  movhi 0x104,r0,r1
ram:000a4974  set1 0x0,0x1e16[r1]
ram:000a4978  br 0x000a49ce
ram:000a497a  LAB_ram_000a497a: movhi 0x104,r0,r1
ram:000a497e  set1 0x1,0x1e16[r1]
ram:000a4982  br 0x000a49ce
ram:000a4984  LAB_ram_000a4984: mov r10,r12
ram:000a4986  cmp r0,r12
ram:000a4988  be 0x000a4994
ram:000a498a  movhi 0x104,r0,r1
ram:000a498e  set1 0x3,0x1e16[r1]
ram:000a4992  br 0x000a49ce
ram:000a4994  LAB_ram_000a4994: movhi 0x104,r0,r1
ram:000a4998  set1 0x4,0x1e16[r1]
ram:000a499c  br 0x000a49ce
ram:000a499e  LAB_ram_000a499e: mov r10,r11
ram:000a49a0  cmp r0,r11
ram:000a49a2  be 0x000a49ae
ram:000a49a4  movhi 0x104,r0,r1
ram:000a49a8  set1 0x3,0x1e17[r1]
ram:000a49ac  br 0x000a49ce
ram:000a49ae  LAB_ram_000a49ae: movhi 0x104,r0,r1
ram:000a49b2  set1 0x2,0x1e17[r1]
ram:000a49b6  br 0x000a49ce
ram:000a49b8  LAB_ram_000a49b8: cmp r0,r10
ram:000a49ba  be 0x000a49c6
ram:000a49bc  movhi 0x104,r0,r1
ram:000a49c0  set1 0x2,0x1e18[r1]
ram:000a49c4  br 0x000a49ce
ram:000a49c6  LAB_ram_000a49c6: movhi 0x104,r0,r1
ram:000a49ca  set1 0x3,0x1e18[r1]
ram:000a49ce  LAB_ram_000a49ce: ld.w 0x0[sp],lp
ram:000a49d2  add 0x4,sp
ram:000a49d4  jmp [lp]
*/
