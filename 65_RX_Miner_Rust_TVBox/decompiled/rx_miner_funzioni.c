/*
 * Decompilato con Ghidra 11.4.3
 * Programma: rxminer.bin
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*rx_miner.*|main|.*stratum.*
 */

// ---- drop_glue<std::sync::poison::PoisonError<{backref_14}::mutex::MutexGuard<core::option::Option<alloc::rcs::arc::Arc<rx_miner::JobShared>>>>> @ 000448cc ----
/* core::ptr::drop_glue<std::sync::poison::PoisonError<{backref
   14}::mutex::MutexGuard<core::option::Option<alloc::rcs::arc::Arc<rx_miner::JobShared>>>>> */

void __rustcall
core::ptr::
drop_glue<std::sync::poison::PoisonError<_backref_14_::mutex::MutexGuard<core::option::Option<alloc::rcs::arc::Arc<rx_miner::JobShared>>>>>
          (undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (((*(char *)(param_1 + 1) == '\0') && ((*(uint *)(DAT_00044944 + 0x448f8) & 0x7fffffff) != 0))
     && (iVar2 = std::panicking::panic_count::is_zero_slow_path(), iVar2 == 0)) {
    *(undefined1 *)(piVar3 + 1) = 1;
  }
  DataMemoryBarrier(0xb);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = 0;
  if (iVar2 != 2) {
    return;
  }
  syscall(0xf0,piVar3,0x81,1);
  return;
}

// ---- drop_glue<std::thread::lifecycle::spawn_unchecked<rx_miner::run::{closure#0},()>::{closure#0}> @ 00044948 ----
/* core::ptr::drop_glue<std::thread::lifecycle::spawn_unchecked<rx_miner::run::{closure#0},
   ()>::{closure#0}> */

void __rustcall
core::ptr::
drop_glue<std::thread::lifecycle::spawn_unchecked<rx_miner::run::_closure_0_,()>::_closure_0_>
          (int *param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *unaff_r4;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint *puVar15;
  int *unaff_r8;
  int unaff_r10;
  undefined4 *puVar16;
  
  piVar3 = (int *)param_1[2];
  DataMemoryBarrier(0xb);
  do {
    iVar7 = *piVar3;
    bVar2 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar2);
  *piVar3 = iVar7 + -1;
  if (iVar7 == 1) {
    DataMemoryBarrier(0xb);
    <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<rx_miner::Shared>>::drop_slow();
  }
  iVar7 = *param_1;
  puVar15 = (uint *)param_1[1];
  if (iVar7 == 0) {
    puVar8 = puVar15 + 0x28;
    DataMemoryBarrier(0xb);
    do {
      uVar4 = *puVar8;
      bVar2 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar2);
    *puVar8 = uVar4 - 1;
    DataMemoryBarrier(0xb);
    if (uVar4 != 1) goto LAB_00044f80;
    puVar8 = puVar15 + 8;
    DataMemoryBarrier(0xb);
    do {
      uVar4 = *puVar8;
      bVar2 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar2);
    *puVar8 = uVar4 | puVar15[0x12];
    DataMemoryBarrier(0xb);
    if ((puVar15[0x12] & uVar4) == 0) {
      <std::sync::mpmc::waker::[0]::std::sync::mpmc::waker::SyncWaker>::disconnect(puVar15 + 0x1c);
    }
    puVar8 = puVar15 + 0x2a;
    DataMemoryBarrier(0xb);
    do {
      uVar4 = *puVar8;
      bVar2 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar2);
    *(char *)puVar8 = '\x01';
    DataMemoryBarrier(0xb);
    if ((char)uVar4 == '\0') goto LAB_00044f80;
    if (puVar15[0x26] != 0) {
      free(puVar15[0x25]);
    }
    drop_glue<std::sync::mpmc::waker::Waker>(puVar15 + 0x15);
    iVar7 = 0x78;
  }
  else if (iVar7 == 1) {
    puVar8 = puVar15 + 0x20;
    DataMemoryBarrier(0xb);
    do {
      uVar4 = *puVar8;
      bVar2 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar2);
    *puVar8 = uVar4 - 1;
    DataMemoryBarrier(0xb);
    if (uVar4 != 1) goto LAB_00044f80;
    puVar8 = puVar15 + 8;
    DataMemoryBarrier(0xb);
    do {
      uVar4 = *puVar8;
      bVar2 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar2);
    *puVar8 = uVar4 | 1;
    DataMemoryBarrier(0xb);
    if ((uVar4 & 1) == 0) {
      <std::sync::mpmc::waker::[0]::std::sync::mpmc::waker::SyncWaker>::disconnect(puVar15 + 0x10);
    }
    puVar8 = puVar15 + 0x22;
    DataMemoryBarrier(0xb);
    do {
      uVar4 = *puVar8;
      bVar2 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar2);
    *(char *)puVar8 = '\x01';
    DataMemoryBarrier(0xb);
    if ((char)uVar4 == '\0') goto LAB_00044f80;
    uVar9 = puVar15[8];
    uVar4 = puVar15[1];
    for (uVar12 = *puVar15 & 0xfffffffe; uVar12 != (uVar9 & 0xfffffffe); uVar12 = uVar12 + 2) {
      uVar5 = (uVar12 << 0x1a) >> 0x1b;
      if (uVar5 == 0x1f) {
        uVar5 = *(uint *)(uVar4 + 0x5d0);
LAB_00044a50:
        free(uVar4);
      }
      else {
        iVar7 = uVar4 + uVar5 * 0x30;
        if (*(int *)(iVar7 + 8) != 0) {
          free(*(undefined4 *)(iVar7 + 0xc));
        }
        uVar5 = uVar4;
        if (*(int *)(iVar7 + 0x14) != 0) {
          uVar4 = *(uint *)(iVar7 + 0x18);
          goto LAB_00044a50;
        }
      }
      uVar4 = uVar5;
    }
    iVar7 = 0x48;
    if (uVar4 != 0) {
      free(uVar4);
    }
  }
  else {
    DataMemoryBarrier(0xb);
    do {
      uVar4 = *puVar15;
      bVar2 = (bool)hasExclusiveAccess(puVar15);
    } while (!bVar2);
    *puVar15 = uVar4 - 1;
    DataMemoryBarrier(0xb);
    if (uVar4 != 1) goto LAB_00044f80;
    puVar8 = puVar15 + 2;
    do {
      if (*puVar8 != 0) {
        ClearExclusiveLocal();
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended(puVar8);
        goto LAB_00044b8c;
      }
      bVar2 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar2);
    *puVar8 = 1;
    DataMemoryBarrier(0xb);
LAB_00044b8c:
    uVar4 = 0;
    if ((*(uint *)(DAT_0004502c + 0x44ba8) & 0x7fffffff) == 0) {
      cVar1 = (char)puVar15[3];
    }
    else {
      uVar4 = std::panicking::panic_count::is_zero_slow_path();
      uVar4 = uVar4 ^ 1;
      cVar1 = (char)puVar15[3];
    }
    if (cVar1 != '\0') {
      core[86f146e2ad68f8a7]::result::unwrap_failed::
      <std[62def1a476a339ae]::sync::poison::PoisonError<std[62def1a476a339ae]::sync::poison::mutex::MutexGuard<std[62def1a476a339ae]::sync::mpmc::zero::Inner>>>
                (puVar8,uVar4,DAT_00045034 + 0x44c10);
      goto LAB_00044c10;
    }
    if ((char)puVar15[0x10] == '\0') {
      iVar7 = 1;
      piVar3 = (int *)puVar15[5];
      *(undefined1 *)(puVar15 + 0x10) = 1;
      if (puVar15[6] != 0) {
        unaff_r10 = 2;
        unaff_r8 = piVar3 + puVar15[6] * 3;
        do {
          unaff_r4 = piVar3 + 3;
          piVar10 = (int *)(*piVar3 + 0xc);
          if (*piVar10 == 0) {
            DataMemoryBarrier(0xb);
LAB_00044c3c:
            bVar2 = (bool)hasExclusiveAccess(piVar10);
            if (!bVar2) goto code_r0x00044c48;
            *piVar10 = unaff_r10;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            piVar10 = (int *)(*(int *)(*piVar3 + 8) + 0x28);
            do {
              iVar6 = *piVar10;
              bVar2 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar2);
            *piVar10 = iVar7;
            piVar3 = unaff_r4;
            if (iVar6 == -1) {
              syscall(0xf0,piVar10,0x81,1);
            }
            goto LAB_00044c18;
          }
LAB_00044c10:
          ClearExclusiveLocal();
          DataMemoryBarrier(0xb);
          piVar3 = unaff_r4;
LAB_00044c18:
        } while (piVar3 != unaff_r8);
      }
      uVar12 = puVar15[9];
      puVar16 = (undefined4 *)puVar15[8];
      puVar15[9] = 0;
      if (uVar12 != 0) {
        puVar14 = puVar16 + uVar12 * 3;
        do {
          piVar10 = (int *)*puVar16;
          piVar3 = piVar10 + 3;
          if (*piVar3 == 0) {
            DataMemoryBarrier(0xb);
LAB_00044ce4:
            bVar2 = (bool)hasExclusiveAccess(piVar3);
            if (!bVar2) goto code_r0x00044cf0;
            *piVar3 = puVar16[1];
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            piVar3 = (int *)(piVar10[2] + 0x28);
            do {
              iVar7 = *piVar3;
              bVar2 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar2);
            *piVar3 = 1;
            if (iVar7 == -1) {
              syscall(0xf0,piVar3,0x81,1);
            }
            goto LAB_00044d40;
          }
LAB_00044cfc:
          ClearExclusiveLocal();
          DataMemoryBarrier(0xb);
LAB_00044d40:
          puVar16 = puVar16 + 3;
          DataMemoryBarrier(0xb);
          do {
            iVar7 = *piVar10;
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = iVar7 + -1;
          if (iVar7 == 1) {
            DataMemoryBarrier(0xb);
            <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<std::thread::scoped::ScopeData>>::drop_slow
                      (piVar10);
          }
        } while (puVar16 != puVar14);
      }
      uVar12 = puVar15[0xc];
      if (uVar12 != 0) {
        piVar10 = (int *)puVar15[0xb];
        piVar3 = piVar10;
        do {
          piVar13 = piVar3 + 3;
          piVar11 = (int *)(*piVar3 + 0xc);
          if (*piVar11 == 0) {
            DataMemoryBarrier(0xb);
LAB_00044dc4:
            bVar2 = (bool)hasExclusiveAccess(piVar11);
            if (!bVar2) goto code_r0x00044dd0;
            *piVar11 = 2;
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            piVar3 = (int *)(*(int *)(*piVar3 + 8) + 0x28);
            do {
              iVar7 = *piVar3;
              bVar2 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar2);
            *piVar3 = 1;
            if (iVar7 == -1) {
              syscall(0xf0,piVar3,0x81,1);
            }
            goto LAB_00044da0;
          }
LAB_00044d98:
          ClearExclusiveLocal();
          DataMemoryBarrier(0xb);
LAB_00044da0:
          piVar3 = piVar13;
        } while (piVar13 != piVar10 + uVar12 * 3);
      }
      uVar12 = puVar15[0xf];
      puVar16 = (undefined4 *)puVar15[0xe];
      puVar15[0xf] = 0;
      if (uVar12 != 0) {
        puVar14 = puVar16 + uVar12 * 3;
        do {
          piVar10 = (int *)*puVar16;
          piVar3 = piVar10 + 3;
          if (*piVar3 == 0) {
            DataMemoryBarrier(0xb);
LAB_00044e6c:
            bVar2 = (bool)hasExclusiveAccess(piVar3);
            if (!bVar2) goto code_r0x00044e78;
            *piVar3 = puVar16[1];
            DataMemoryBarrier(0xb);
            DataMemoryBarrier(0xb);
            piVar3 = (int *)(piVar10[2] + 0x28);
            do {
              iVar7 = *piVar3;
              bVar2 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar2);
            *piVar3 = 1;
            if (iVar7 == -1) {
              syscall(0xf0,piVar3,0x81,1);
            }
            goto LAB_00044ec8;
          }
LAB_00044e84:
          ClearExclusiveLocal();
          DataMemoryBarrier(0xb);
LAB_00044ec8:
          puVar16 = puVar16 + 3;
          DataMemoryBarrier(0xb);
          do {
            iVar7 = *piVar10;
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = iVar7 + -1;
          if (iVar7 == 1) {
            DataMemoryBarrier(0xb);
            <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<std::thread::scoped::ScopeData>>::drop_slow
                      (piVar10);
          }
        } while (puVar16 != puVar14);
      }
    }
    if (((uVar4 == 0) && ((*(uint *)(DAT_00045030 + 0x44f1c) & 0x7fffffff) != 0)) &&
       (iVar7 = std::panicking::panic_count::is_zero_slow_path(), iVar7 == 0)) {
      *(undefined1 *)(puVar15 + 3) = 1;
    }
    DataMemoryBarrier(0xb);
    do {
      uVar4 = *puVar8;
      bVar2 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar2);
    *puVar8 = 0;
    if (uVar4 == 2) {
      syscall(0xf0,puVar8,0x81,1);
    }
    puVar8 = puVar15 + 0x11;
    DataMemoryBarrier(0xb);
    do {
      uVar4 = *puVar8;
      bVar2 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar2);
    *(char *)puVar8 = '\x01';
    DataMemoryBarrier(0xb);
    if ((char)uVar4 == '\0') goto LAB_00044f80;
    drop_glue<std::sync::mpmc::waker::Waker>(puVar15 + 4);
    iVar7 = 0x28;
  }
  drop_glue<std::sync::mpmc::waker::Waker>((int)puVar15 + iVar7);
  free(puVar15);
LAB_00044f80:
  piVar3 = (int *)param_1[3];
  DataMemoryBarrier(0xb);
  do {
    iVar7 = *piVar3;
    bVar2 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar2);
  *piVar3 = iVar7 + -1;
  if (iVar7 == 1) {
    DataMemoryBarrier(0xb);
    <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<core::sync::atomic::Atomic<bool>>>::drop_slow();
  }
  drop_glue<std::thread::spawnhook::ChildSpawnHooks>(param_1 + 6);
  piVar3 = (int *)param_1[10];
  DataMemoryBarrier(0xb);
  do {
    iVar7 = *piVar3;
    bVar2 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar2);
  *piVar3 = iVar7 + -1;
  if (iVar7 != 1) {
    return;
  }
  DataMemoryBarrier(0xb);
  <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<std::thread::lifecycle::Packet<()>>>::drop_slow();
  return;
code_r0x00044c48:
  if (*piVar10 != 0) goto LAB_00044c10;
  goto LAB_00044c3c;
code_r0x00044cf0:
  if (*piVar3 != 0) goto LAB_00044cfc;
  goto LAB_00044ce4;
code_r0x00044dd0:
  if (*piVar11 != 0) goto LAB_00044d98;
  goto LAB_00044dc4;
code_r0x00044e78:
  if (*piVar3 != 0) goto LAB_00044e84;
  goto LAB_00044e6c;
}

// ---- drop_glue<std::thread::lifecycle::spawn_unchecked<rx_miner::run::{closure#0},()>::{closure#0}> @ 00045038 ----
/* core::ptr::drop_glue<std::thread::lifecycle::spawn_unchecked<rx_miner::run::{closure#0},
   ()>::{closure#0}> */

void __rustcall
core::ptr::
drop_glue<std::thread::lifecycle::spawn_unchecked<rx_miner::run::_closure_0_,()>::_closure_0_>
          (int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x84);
  DataMemoryBarrier(0xb);
  do {
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 == 1) {
    DataMemoryBarrier(0xb);
    <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<core::sync::atomic::Atomic<bool>>>::drop_slow();
  }
  drop_glue<rx_profiles::detect::DeviceInfo>(param_1 + 0x10);
  drop_glue<std::thread::spawnhook::ChildSpawnHooks>(param_1);
  piVar2 = *(int **)(param_1 + 0x98);
  DataMemoryBarrier(0xb);
  do {
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 == 1) {
    DataMemoryBarrier(0xb);
    <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<std::thread::lifecycle::Packet<()>>>::drop_slow();
    return;
  }
  return;
}

// ---- drop_glue<std::thread::lifecycle::spawn_unchecked<rx_miner::bench_one::{closure#0},()>::{closure#0}> @ 000450b0 ----
/* core::ptr::drop_glue<std::thread::lifecycle::spawn_unchecked<rx_miner::bench_one::{closure#0},
   ()>::{closure#0}> */

void __rustcall
core::ptr::
drop_glue<std::thread::lifecycle::spawn_unchecked<rx_miner::bench_one::_closure_0_,()>::_closure_0_>
          (int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)param_1[3];
  DataMemoryBarrier(0xb);
  do {
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 == 1) {
    DataMemoryBarrier(0xb);
    <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<rx_engine::backend::Engine>>::drop_slow();
  }
  if (*param_1 != 0) {
    free(param_1[1]);
  }
  piVar2 = (int *)param_1[4];
  DataMemoryBarrier(0xb);
  do {
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 == 1) {
    DataMemoryBarrier(0xb);
    <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<core::sync::atomic::Atomic<bool>>>::drop_slow();
  }
  piVar2 = (int *)param_1[5];
  DataMemoryBarrier(0xb);
  do {
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 == 1) {
    DataMemoryBarrier(0xb);
    <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<core::sync::atomic::Atomic<bool>>>::drop_slow();
  }
  drop_glue<std::thread::spawnhook::ChildSpawnHooks>(param_1 + 7);
  piVar2 = (int *)param_1[0xb];
  DataMemoryBarrier(0xb);
  do {
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 == 1) {
    DataMemoryBarrier(0xb);
    <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<std::thread::lifecycle::Packet<()>>>::drop_slow();
    return;
  }
  return;
}

// ---- drop_glue<rx_miner::config::PoolConfig> @ 000451c8 ----
/* core::ptr::drop_glue<rx_miner::config::PoolConfig> */

void __rustcall core::ptr::drop_glue<rx_miner::config::PoolConfig>(int *param_1)

{
  if (*param_1 != 0) {
    free(param_1[1]);
  }
  if (param_1[3] != 0) {
    free(param_1[4]);
  }
  if (0 < param_1[6]) {
    free(param_1[7]);
  }
  if (0 < param_1[9]) {
    free(param_1[10]);
  }
  if (param_1[0xc] < 1) {
    return;
  }
  free(param_1[0xd]);
  return;
}

// ---- <std[62def1a476a339ae]::sync::poison::PoisonError<std[62def1a476a339ae]::sync::poison::mutex::MutexGuard<core[86f146e2ad68f8a7]::option::Option<alloc[37ed57566a940a6f]::rcs::arc::Arc<rx_miner[345861c5da7ce96b]::JobShared>>>>> @ 00045bb4 ----

/* core[86f146e2ad68f8a7]::result::unwrap_failed::<std[62def1a476a339ae]::sync::poison::PoisonError<std[62def1a476a339ae]::sync::poison::mutex::MutexGuard<core[86f146e2ad68f8a7]::option::Option<alloc[37ed57566a940a6f]::rcs::arc::Arc<rx_miner[345861c5da7ce96b]::JobShared>>>>>
    */

void core[86f146e2ad68f8a7]::result::unwrap_failed::
     <std[62def1a476a339ae]::sync::poison::PoisonError<std[62def1a476a339ae]::sync::poison::mutex::MutexGuard<core[86f146e2ad68f8a7]::option::Option<alloc[37ed57566a940a6f]::rcs::arc::Arc<rx_miner[345861c5da7ce96b]::JobShared>>>>>
               (undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined1 local_c;
  
  local_10 = param_1;
  local_c = param_2;
  core::result::unwrap_failed::unwrap_failed_inner
            (DAT_00045be8 + 0x45bcc,0x2b,&local_10,DAT_00045bec + 0x45bd4,param_3);
}

// ---- __rust_begin_short_backtrace<std::thread::lifecycle::spawn_unchecked<rx_miner::run::{closure#0},()>::{closure#0}::{closure#0}::{closure#0},()> @ 00045d78 ----
/* std::sys::backtrace::__rust_begin_short_backtrace<std::thread::lifecycle::spawn_unchecked<rx_miner::run::{closure#0},
   ()>::{closure#0}::{closure#0}::{closure#0}, ()> */

void __rustcall
std::sys::backtrace::
__rust_begin_short_backtrace<std::thread::lifecycle::spawn_unchecked<rx_miner::run::_closure_0_,()>::_closure_0_::_closure_0_::_closure_0_,()>
          (void)

{
  <std::thread::spawnhook::std::thread::spawnhook::ChildSpawnHooks>::inherit_and_run();
  return;
}

// ---- __rust_begin_short_backtrace<rx_miner::run::{closure#0},()> @ 00045d84 ----
/* std::sys::backtrace::__rust_begin_short_backtrace<rx_miner::run::{closure#0}, ()> */

void __rustcall
std::sys::backtrace::__rust_begin_short_backtrace<rx_miner::run::_closure_0_,()>(int *param_1)

{
  code *pcVar1;
  char cVar2;
  timespec *ptVar3;
  timespec *ptVar4;
  int iVar5;
  __time_t _Var6;
  byte bVar7;
  int iVar8;
  long *plVar9;
  timespec *ptVar10;
  timespec *ptVar11;
  timespec *ptVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  timespec *ptVar16;
  undefined2 *__dest;
  uint uVar17;
  int *piVar18;
  timespec *ptVar19;
  void *pvVar20;
  void *pvVar21;
  uint *puVar22;
  long lVar23;
  int iVar24;
  void *pvVar25;
  uint uVar26;
  int *piVar27;
  bool bVar28;
  uint extraout_r2;
  int iVar29;
  int extraout_r3;
  int *piVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  byte bVar34;
  uint uVar35;
  void *pvVar36;
  timespec *ptVar37;
  undefined4 *puVar38;
  int iVar39;
  int *piVar40;
  timespec *ptVar41;
  undefined4 uVar42;
  uint uVar43;
  timespec *ptVar44;
  timespec *ptVar45;
  timespec *ptVar46;
  timespec *__n;
  undefined4 uVar47;
  byte *pbVar48;
  uint uVar49;
  int *piVar50;
  int *piVar51;
  uint uVar52;
  undefined4 uVar53;
  int iVar54;
  uint *puVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  timespec *ptVar59;
  int *piVar60;
  bool bVar61;
  undefined8 uVar62;
  int *local_1fc;
  uint local_1c8;
  void *local_1c0;
  int local_1a4;
  int local_1a0;
  uint local_164;
  int local_154;
  undefined2 local_150;
  undefined1 local_14e;
  undefined4 local_14d;
  undefined4 local_149;
  undefined4 local_145;
  undefined1 auStack_141 [9];
  uint local_138;
  uint local_134;
  timespec *local_130;
  timespec *local_12c;
  timespec *local_128;
  timespec *ptStack_124;
  timespec *local_120;
  int *local_11c;
  timespec *local_118;
  timespec *local_114;
  timespec *local_110;
  undefined4 local_10c;
  uint local_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  undefined4 local_f8;
  timespec *local_f0;
  timespec *local_ec;
  timespec *local_e8;
  undefined4 local_e4;
  undefined4 *local_e0;
  undefined4 local_d8;
  timespec *local_d4;
  timespec *local_d0;
  int *local_cc;
  timespec *local_c8;
  timespec *local_c4;
  timespec *local_c0;
  undefined4 local_bc;
  uint local_b8;
  timespec *local_b0;
  char local_ac;
  timespec **local_a8;
  undefined1 *local_a4;
  timespec *local_a0;
  timespec local_98;
  timespec *local_90;
  timespec *ptStack_8c;
  timespec *ptStack_88;
  int *piStack_84;
  timespec *ptStack_80;
  timespec *local_7c;
  timespec *ptStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [8];
  timespec *local_60;
  int *local_5c;
  timespec *local_58;
  timespec *local_54;
  timespec *local_50;
  undefined4 local_4c;
  uint local_48;
  timespec *local_40;
  char local_3c;
  timespec **local_38;
  undefined1 *local_34;
  timespec *local_30;
  
  iVar39 = param_1[4];
  iVar56 = param_1[5];
  iVar57 = *param_1;
  ptVar45 = (timespec *)param_1[1];
  iVar54 = param_1[3];
  local_154 = iVar39;
  if (iVar56 == 0) {
    core::panicking::panic_const::panic_const_div_by_zero(DAT_00047920 + 0x478e4);
  }
  iVar8 = __udivsi3(0xffffffff,iVar56);
  iVar5 = DAT_00046ca8;
  uVar62 = __aeabi_read_tp(iVar8,iVar8,iVar8 * iVar39,DAT_00046cac);
  iVar8 = (int)((ulonglong)uVar62 >> 0x20);
  piVar30 = (int *)((int)uVar62 + extraout_r3);
  iVar58 = param_1[2];
  puVar55 = (uint *)(iVar54 + 8);
  plVar9 = &ptVar45[4].tv_nsec;
  ptVar10 = ptVar45 + 4;
  ptVar11 = ptVar45 + 8;
  ptVar12 = ptVar45 + 1;
  piVar13 = (int *)(iVar58 + 0x1c);
  piVar14 = (int *)(iVar58 + 8);
  piVar40 = (int *)0x0;
  local_1fc = (int *)0x0;
  local_1a0 = 0;
  local_1a4 = 0;
  uVar52 = extraout_r2;
  do {
    piVar51 = (int *)(iVar58 + 0x10);
    iVar29 = *piVar14;
    iVar31 = *(int *)(iVar58 + 0xc);
    ClearExclusiveLocal();
    DataMemoryBarrier(0xb);
    if (iVar29 != local_1a0 || iVar31 != local_1a4) {
      do {
        if (*piVar51 != 0) {
          ClearExclusiveLocal();
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                    (piVar51);
          goto LAB_00045ef0;
        }
        bVar61 = (bool)hasExclusiveAccess(piVar51);
      } while (!bVar61);
      *piVar51 = 1;
      DataMemoryBarrier(0xb);
LAB_00045ef0:
      uVar35 = 0;
      if ((*(uint *)(DAT_00046e8c + 0x45f0c) & 0x7fffffff) == 0) {
        cVar2 = *(char *)(iVar58 + 0x14);
      }
      else {
        uVar35 = panicking::panic_count::is_zero_slow_path();
        uVar35 = uVar35 ^ 1;
        cVar2 = *(char *)(iVar58 + 0x14);
      }
      if (cVar2 != '\0') {
        core[86f146e2ad68f8a7]::result::unwrap_failed::
        <std[62def1a476a339ae]::sync::poison::PoisonError<std[62def1a476a339ae]::sync::poison::mutex::MutexGuard<core[86f146e2ad68f8a7]::option::Option<alloc[37ed57566a940a6f]::rcs::arc::Arc<rx_miner[345861c5da7ce96b]::JobShared>>>>>
                  (iVar58 + 0x10,uVar35,DAT_000478f4 + 0x47814);
        uVar35 = uVar52;
LAB_00047814:
        core[86f146e2ad68f8a7]::result::unwrap_failed::
        <std[62def1a476a339ae]::sync::poison::PoisonError<std[62def1a476a339ae]::sync::poison::mutex::MutexGuard<core[86f146e2ad68f8a7]::option::Option<alloc[37ed57566a940a6f]::rcs::arc::Arc<rx_miner[345861c5da7ce96b]::JobShared>>>>>
                  (iVar58 + 0x10,uVar35,DAT_00047924 + 0x47828);
LAB_00047828:
        pvVar25 = (void *)malloc(0x21);
        if (pvVar25 == (void *)0x0) {
          ::alloc::raw_vec::handle_error(1,0x21);
        }
        memcpy(pvVar25,(void *)(DAT_00047900 + 0x47874),0x21);
        local_5c = (int *)0x21;
        local_68[0] = 4;
        local_68._4_4_ = 0x21;
        local_60 = (timespec *)pvVar25;
        core::result::unwrap_failed<randomx_rs::RandomXError>(local_68);
      }
      piVar15 = *(int **)(iVar58 + 0x18);
      piVar51 = piVar40;
      piVar18 = local_1fc;
      if (piVar15 != (int *)0x0) {
        do {
          iVar24 = *piVar15;
          bVar61 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar61);
        *piVar15 = iVar24 + 1;
        if (iVar24 < 0) goto LAB_000478c8;
        piVar51 = *(int **)(iVar58 + 0x18);
        uVar52 = extraout_r2;
        piVar18 = piVar51;
        local_1a4 = iVar31;
        local_1a0 = iVar29;
        if (piVar40 != (int *)0x0) {
          DataMemoryBarrier(0xb);
          do {
            iVar29 = *piVar40;
            bVar61 = (bool)hasExclusiveAccess(piVar40);
          } while (!bVar61);
          *piVar40 = iVar29 + -1;
          if (iVar29 == 1) {
            DataMemoryBarrier(0xb);
            <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<rx_miner::JobShared>>::drop_slow(local_1fc);
          }
        }
      }
      local_1fc = piVar18;
      if (((uVar35 == 0) && ((*(uint *)(DAT_00046f3c + 0x45fbc) & 0x7fffffff) != 0)) &&
         (iVar29 = panicking::panic_count::is_zero_slow_path(), iVar29 == 0)) {
        *(undefined1 *)(iVar58 + 0x14) = 1;
      }
      piVar18 = (int *)(iVar58 + 0x10);
      DataMemoryBarrier(0xb);
      do {
        iVar29 = *piVar18;
        bVar61 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar61);
      *piVar18 = 0;
      piVar40 = piVar51;
      if (iVar29 == 2) {
        syscall(0xf0,piVar18,0x81,1);
      }
    }
    if (piVar40 == (int *)0x0) {
      do {
        piVar40 = (int *)(iVar58 + 0x10);
        if (*piVar40 != 0) {
          ClearExclusiveLocal();
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                    (piVar40);
          goto LAB_00047540;
        }
        bVar61 = (bool)hasExclusiveAccess(piVar40);
      } while (!bVar61);
      *piVar40 = 1;
      DataMemoryBarrier(0xb);
LAB_00047540:
      uVar35 = 0;
      if ((*(uint *)(DAT_000478f8 + 0x4755c) & 0x7fffffff) == 0) {
        cVar2 = *(char *)(iVar58 + 0x14);
      }
      else {
        uVar35 = panicking::panic_count::is_zero_slow_path();
        uVar35 = uVar35 ^ 1;
        cVar2 = *(char *)(iVar58 + 0x14);
      }
      if (cVar2 != '\0') goto LAB_00047814;
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
      if (*piVar14 == local_1a0 && *(int *)(*piVar14 + 4) == local_1a4) {
        do {
          piVar40 = (int *)(iVar58 + 0x10);
          iVar29 = *piVar13;
          DataMemoryBarrier(0xb);
          do {
            iVar31 = *piVar40;
            bVar61 = (bool)hasExclusiveAccess(piVar40);
          } while (!bVar61);
          *piVar40 = 0;
          if (iVar31 == 2) {
            syscall(0xf0,iVar58 + 0x10,0x81,1);
          }
          local_68._0_4_ = (timespec *)0x0;
          while (iVar29 == *piVar13) {
            ptVar16 = (timespec *)local_68._0_4_;
            if ((timespec *)local_68._0_4_ != (timespec *)0x0) {
              ptVar16 = (timespec *)(local_68 + 4);
            }
            lVar23 = syscall(0xf0,piVar13,0x89,iVar29,ptVar16,0,0xffffffff);
            if ((lVar23 != -1 && lVar23 + 1 < 0 == SCARRY4(lVar23,1)) ||
               (piVar40 = __errno_location(), *piVar40 != 4)) break;
          }
          piVar40 = (int *)(iVar58 + 0x10);
          do {
            if (*piVar40 != 0) {
              ClearExclusiveLocal();
              <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                        (piVar40);
              goto LAB_00047638;
            }
            bVar61 = (bool)hasExclusiveAccess(piVar40);
          } while (!bVar61);
          *piVar40 = 1;
          DataMemoryBarrier(0xb);
LAB_00047638:
          ClearExclusiveLocal();
          DataMemoryBarrier(0xb);
        } while (*piVar14 == local_1a0 && *(int *)(*piVar14 + 4) == local_1a4);
      }
      if (((uVar35 == 0) && ((*(uint *)(DAT_000478fc + 0x476bc) & 0x7fffffff) != 0)) &&
         (iVar29 = panicking::panic_count::is_zero_slow_path(), iVar29 == 0)) {
        *(undefined1 *)(iVar58 + 0x14) = 1;
      }
      piVar51 = (int *)(iVar58 + 0x10);
      DataMemoryBarrier(0xb);
      do {
        iVar29 = *piVar51;
        bVar61 = (bool)hasExclusiveAccess(piVar51);
      } while (!bVar61);
      *piVar51 = 0;
      piVar40 = (int *)0x0;
      if (iVar29 == 2) {
        syscall(0xf0,piVar51,0x81,1);
        piVar40 = (int *)0x0;
      }
    }
    else {
      do {
        iVar29 = *piVar40;
        bVar61 = (bool)hasExclusiveAccess(piVar40);
      } while (!bVar61);
      *piVar40 = iVar29 + 1;
      if (iVar29 < 0) {
LAB_000478c8:
        pcVar1 = (code *)software_udf(0xfdee,0x478c8);
        (*pcVar1)();
      }
      <rx_engine::backend::[6]::rx_engine::backend::Engine>::vm((timespec *)local_68,piVar40[6] + 8)
      ;
      ptVar41 = local_58;
      piVar51 = local_5c;
      ptVar16 = local_60;
      if ((timespec *)local_68._0_4_ == (timespec *)0x0) {
        pvVar25 = (void *)0x1;
        ptVar46 = (timespec *)piVar40[9];
        local_1c0 = (void *)0x1;
        if (ptVar46 != (timespec *)0x0) {
          pvVar36 = (void *)piVar40[8];
          pvVar25 = (void *)malloc(ptVar46);
          __n = ptVar46;
          if (pvVar25 == (void *)0x0) goto LAB_000478cc;
          memcpy(pvVar25,pvVar36,(size_t)ptVar46);
        }
        __n = (timespec *)piVar40[0xc];
        uVar35 = piVar40[2];
        uVar32 = piVar40[3];
        if (__n != (timespec *)0x0) {
          pvVar36 = (void *)piVar40[0xb];
          local_1c0 = (void *)malloc(__n);
          if (local_1c0 == (void *)0x0) {
LAB_000478cc:
            ::alloc::raw_vec::handle_error(1,__n);
          }
          memcpy(local_1c0,pvVar36,(size_t)__n);
        }
        if (ptVar46 < (timespec *)0x2b) {
          core::slice::index::slice_index_fail(0x27,0x2b,ptVar46,DAT_00047928 + 0x477c8);
        }
        local_164 = 0;
        do {
          do {
            *(uint *)((int)pvVar25 + 0x27) = uVar52;
            local_4c = 0;
            local_50 = (timespec *)0x0;
            local_54 = (timespec *)0x0;
            local_58 = (timespec *)0x0;
            local_5c = (int *)0x0;
            local_60 = (timespec *)0x0;
            local_68._4_4_ = (timespec *)0x0;
            local_68._0_4_ = (timespec *)0x0;
            randomx_calculate_hash(ptVar16,pvVar25,ptVar46,local_68);
            iVar29 = bcmp(local_68,(void *)(DAT_0004722c + 0x462b4),0x20);
            if (iVar29 == 0) goto LAB_00047828;
            __dest = (undefined2 *)malloc(0x20);
            if (__dest == (undefined2 *)0x0) {
              ::alloc::raw_vec::handle_error(1,0x20);
            }
            memcpy(__dest,local_68,0x20);
            local_d8 = (timespec *)
                       CONCAT22(CONCAT11(local_d8._3_1_,*(undefined1 *)(__dest + 1)),*__dest);
            uVar42 = *(undefined4 *)((int)__dest + 3);
            uVar47 = *(undefined4 *)((int)__dest + 7);
            uVar53 = *(undefined4 *)((int)__dest + 0xb);
            memcpy(local_68,(void *)((int)__dest + 0xf),0x11);
            free(__dest);
            local_14e = local_d8._2_1_;
            local_150 = (undefined2)local_d8;
            local_14d = uVar42;
            local_149 = uVar47;
            local_145 = uVar53;
            memcpy(auStack_141,local_68,0x11);
            do {
              uVar17 = *puVar55;
              bVar61 = (bool)hasExclusiveAccess(puVar55);
            } while (!bVar61);
            *puVar55 = uVar17 + 1;
            *(uint *)(iVar54 + 0xc) = *(int *)(iVar54 + 0xc) + (uint)(0xfffffffe < uVar17);
            if (local_134 <= uVar32 && (uint)(uVar35 <= local_138) <= local_134 - uVar32) {
              if (__n == (timespec *)0x0) {
                piVar18 = (int *)0x1;
                ptVar19 = (timespec *)malloc(0x40);
              }
              else {
                piVar18 = (int *)malloc(__n);
                if (piVar18 == (int *)0x0) {
                  ::alloc::raw_vec::handle_error(1,__n);
                }
                memcpy(piVar18,local_1c0,(size_t)__n);
                ptVar19 = (timespec *)malloc(0x40);
              }
              if (ptVar19 == (timespec *)0x0) {
                ::alloc::raw_vec::handle_error(1,0x40);
              }
              local_60 = (timespec *)0x0;
              local_68._4_4_ = ptVar19;
              local_68._0_4_ = &DAT_00000040;
              pbVar48 = (byte *)&local_150;
              do {
                ptVar19 = local_60;
                bVar7 = *pbVar48;
                bVar34 = (bVar7 >> 4) + 0x57;
                if (bVar7 < 0xa0) {
                  bVar34 = bVar7 >> 4 | 0x30;
                }
                if (local_60 == (timespec *)local_68._0_4_) {
                  <alloc::raw_vec::[5]::alloc::raw_vec::RawVecInner<_>>::reserve::
                  do_reserve_and_handle<alloc::alloc::Global>(local_68,local_68._0_4_);
                }
                bVar7 = bVar7 & 0xf;
                *(byte *)((int)&ptVar19->tv_sec + (int)(__time_t *)local_68._4_4_) = bVar34;
                bVar34 = bVar7 + 0x57;
                local_60 = (timespec *)((int)&ptVar19->tv_sec + 1);
                if (bVar7 < 10) {
                  bVar34 = bVar7 | 0x30;
                }
                if (local_60 == (timespec *)local_68._0_4_) {
                  <alloc::raw_vec::[5]::alloc::raw_vec::RawVecInner<_>>::reserve::
                  do_reserve_and_handle<alloc::alloc::Global>(local_68);
                }
                ptVar4 = (timespec *)local_68._4_4_;
                ptVar3 = (timespec *)local_68._0_4_;
                local_60 = (timespec *)((int)&ptVar19->tv_sec + 2);
                *(byte *)((int)&ptVar19->tv_sec + (int)((int)(__time_t *)local_68._4_4_ + 1)) =
                     bVar34;
                pbVar48 = pbVar48 + 1;
              } while (local_60 != (timespec *)&DAT_00000040);
              ptVar19 = (timespec *)piVar40[4];
              ptVar59 = (timespec *)piVar40[5];
              if (iVar57 == 0) {
                local_90 = (timespec *)0xffffffff;
                local_58 = (timespec *)0x0;
                local_5c = (int *)0x0;
                local_60 = (timespec *)0x0;
                local_68._4_4_ = (timespec *)0x0;
                local_68._0_4_ = (timespec *)0x0;
LAB_000466fc:
                uVar17 = ptVar45[4].tv_sec;
                uVar49 = ptVar45[9].tv_sec;
                if ((uVar49 & uVar17) == 0) {
                  iVar31 = 1;
                  iVar29 = 0;
                  uVar26 = 0;
                  do {
                    ptVar37 = local_90;
                    lVar23 = local_98.tv_nsec;
                    _Var6 = local_98.tv_sec;
                    uVar43 = uVar49 - 1 & uVar17;
                    uVar49 = 6;
                    if (uVar26 < 6) {
                      uVar49 = uVar26;
                    }
                    iVar24 = uVar49 * uVar49;
                    ptVar44 = (timespec *)(ptVar45[0x12].tv_nsec + uVar43 * 0x30);
                    DataMemoryBarrier(0xb);
                    if (ptVar44[5].tv_sec == uVar17) {
                      if (uVar43 + 1 < (uint)ptVar11->tv_sec) {
                        iVar33 = uVar17 + 1;
                      }
                      else {
                        iVar33 = ptVar45[8].tv_nsec + (uVar17 & -ptVar45[8].tv_nsec);
                      }
                      if (ptVar10->tv_sec == uVar17) {
                        DataMemoryBarrier(0xb);
                        bVar61 = (bool)hasExclusiveAccess(ptVar10);
                        if (bVar61) {
                          ptVar10->tv_sec = iVar33;
                          DataMemoryBarrier(0xb);
                          local_68._4_4_ = uVar17 + 1;
                          ptVar44->tv_nsec = (long)ptVar59;
                          ptVar44[4].tv_sec = uVar52;
                          ptVar44[3].tv_nsec = 0x40;
                          ptVar44->tv_sec = (__time_t)ptVar19;
                          ptVar44[3].tv_sec = (__time_t)ptVar4;
                          ptVar44[2].tv_nsec = (long)ptVar3;
                          ptVar44[2].tv_sec = (__time_t)__n;
                          ptVar44[1].tv_nsec = (long)piVar18;
                          ptVar44[1].tv_sec = (__time_t)__n;
                          DataMemoryBarrier(0xb);
                          ptVar44[5].tv_sec = local_68._4_4_;
                          local_68._0_4_ = ptVar44;
                          <std::sync::mpmc::waker::[0]::std::sync::mpmc::waker::SyncWaker>::notify
                                    (ptVar45 + 0xe);
                          goto LAB_00046218;
                        }
                      }
                      else {
                        ClearExclusiveLocal();
                      }
                      uVar17 = 6;
                      if (uVar26 < 6) {
                        uVar17 = uVar26;
                      }
                      iVar33 = uVar17 * uVar17;
                      while (iVar33 != 0) {
                        iVar24 = iVar24 + -1;
                        HintYield();
                        iVar33 = iVar24;
                      }
                    }
                    else if (ptVar45[8].tv_nsec + ptVar44[5].tv_sec == uVar17 + 1) {
                      DataMemoryBarrier(0xb);
                      if (ptVar45[8].tv_nsec + ptVar45->tv_sec == uVar17) goto LAB_000468a4;
                      uVar17 = 6;
                      if (uVar26 < 6) {
                        uVar17 = uVar26;
                      }
                      iVar33 = uVar17 * uVar17;
                      while (iVar33 != 0) {
                        iVar24 = iVar24 + -1;
                        HintYield();
                        iVar33 = iVar24;
                      }
                    }
                    else if (uVar26 < 7) {
                      iVar24 = iVar29;
                      iVar33 = uVar26 * uVar26;
                      while (iVar33 != 0) {
                        iVar24 = iVar24 + -1;
                        HintYield();
                        iVar33 = iVar24;
                      }
                    }
                    else {
                      sched_yield();
                    }
                    uVar17 = ptVar45[4].tv_sec;
                    iVar29 = iVar29 + iVar31;
                    uVar49 = ptVar45[9].tv_sec;
                    iVar31 = iVar31 + 2;
                    uVar26 = uVar26 + 1;
                    if ((uVar49 & uVar17) != 0) break;
                  } while( true );
                }
                if (__n != (timespec *)0xffffffff) {
                  local_110 = ptVar4;
                  local_10c = 0x40;
                  local_114 = ptVar3;
                  ptVar37 = (timespec *)0x1;
                  ptVar44 = (timespec *)0x0;
                  local_120 = __n;
                  local_11c = piVar18;
                  local_118 = __n;
                  local_108 = uVar52;
                  local_128 = ptVar19;
                  ptStack_124 = ptVar59;
                  goto LAB_00047194;
                }
                goto LAB_00046218;
              }
              if (iVar57 == 1) {
                uVar17 = ptVar10->tv_sec;
                DataMemoryBarrier(0xb);
                pvVar36 = (void *)*plVar9;
                DataMemoryBarrier(0xb);
                if ((uVar17 & 1) == 0) {
                  local_1c8 = 0;
                  pvVar20 = (void *)0x0;
                  do {
                    uVar49 = (uVar17 << 0x1a) >> 0x1b;
                    if (uVar49 != 0x1f) {
                      if ((uVar49 == 0x1e && pvVar20 == (void *)0x0) &&
                         (pvVar20 = calloc(0x5d8,1), pvVar20 == (void *)0x0)) goto LAB_000477dc;
                      if (pvVar36 == (void *)0x0) {
                        pvVar21 = calloc(0x5d8,1);
                        if (pvVar21 == (void *)0x0) goto LAB_000477dc;
                        if (*plVar9 == 0) {
                          DataMemoryBarrier(0xb);
                          do {
                            bVar61 = (bool)hasExclusiveAccess(plVar9);
                            if (bVar61) {
                              *plVar9 = (long)pvVar21;
                            }
                            bVar28 = true;
                            if (bVar61) goto LAB_00046658;
                          } while (*plVar9 == 0);
                        }
                        bVar28 = false;
                        ClearExclusiveLocal();
LAB_00046658:
                        if (!bVar28) {
                          if (pvVar20 != (void *)0x0) {
                            free();
                          }
                          goto LAB_000465d0;
                        }
                        DataMemoryBarrier(0xb);
                        ptVar45->tv_nsec = (long)pvVar21;
                        uVar26 = ptVar10->tv_sec;
                        pvVar36 = pvVar21;
                      }
                      else {
                        uVar26 = ptVar10->tv_sec;
                      }
                      if (uVar26 != uVar17) {
                        ClearExclusiveLocal();
LAB_00046680:
                        DataMemoryBarrier(0xb);
                        uVar17 = 6;
                        if (local_1c8 < 6) {
                          uVar17 = local_1c8;
                        }
                        iVar29 = uVar17 * uVar17;
                        while (iVar29 != 0) {
                          iVar29 = iVar29 + -1;
                          HintYield();
                        }
                        local_1c8 = local_1c8 + 1;
                        pvVar21 = pvVar20;
                        goto LAB_000465d0;
                      }
                      DataMemoryBarrier(0xb);
                      bVar61 = (bool)hasExclusiveAccess(ptVar10);
                      if (!bVar61) goto LAB_00046680;
                      ptVar10->tv_sec = uVar17 + 2;
                      DataMemoryBarrier(0xb);
                      if (uVar49 == 0x1e) {
                        if (pvVar20 == (void *)0x0) {
                          core::option::unwrap_failed(DAT_0004793c + 0x477f4);
                        }
                        DataMemoryBarrier(0xb);
                        *plVar9 = (long)pvVar20;
                        DataMemoryBarrier(0xb);
                        do {
                          bVar61 = (bool)hasExclusiveAccess(ptVar10);
                        } while (!bVar61);
                        ptVar10->tv_sec = ptVar10->tv_sec + 2;
                        uVar49 = 0x1e;
                        DataMemoryBarrier(0xb);
                        *(void **)((int)pvVar36 + 0x5d0) = pvVar20;
                        goto LAB_00046eb4;
                      }
                      goto joined_r0x00046e9c;
                    }
                    if (local_1c8 < 7) {
                      iVar29 = local_1c8 * local_1c8;
                      while (iVar29 != 0) {
                        iVar29 = iVar29 + -1;
                        HintYield();
                      }
                    }
                    else {
                      sched_yield();
                    }
                    local_1c8 = local_1c8 + 1;
                    pvVar21 = pvVar20;
LAB_000465d0:
                    uVar17 = ptVar10->tv_sec;
                    DataMemoryBarrier(0xb);
                    pvVar36 = (void *)*plVar9;
                    DataMemoryBarrier(0xb);
                    pvVar20 = pvVar21;
                  } while ((uVar17 & 1) == 0);
                  pvVar36 = (void *)0x0;
                  uVar49 = 0;
joined_r0x00046e9c:
                  if (pvVar20 != (void *)0x0) {
                    free();
                  }
                  if (pvVar36 != (void *)0x0) {
LAB_00046eb4:
                    puVar38 = (undefined4 *)((int)pvVar36 + uVar49 * 0x30);
                    *puVar38 = ptVar19;
                    puVar38[2] = __n;
                    puVar38[4] = __n;
                    puVar38[7] = 0x40;
                    puVar38[8] = uVar52;
                    puVar22 = puVar38 + 10;
                    puVar38[1] = ptVar59;
                    puVar38[3] = piVar18;
                    puVar38[5] = ptVar3;
                    puVar38[6] = ptVar4;
                    DataMemoryBarrier(0xb);
                    do {
                      bVar61 = (bool)hasExclusiveAccess(puVar22);
                    } while (!bVar61);
                    *puVar22 = *puVar22 | 1;
                    <std::sync::mpmc::waker::[0]::std::sync::mpmc::waker::SyncWaker>::notify
                              (ptVar11);
                    goto LAB_00046218;
                  }
                }
                ptVar19 = __n;
                if (__n == (timespec *)0xffffffff) goto LAB_00046218;
              }
              else {
                local_f8 = 0xffffffff;
                local_e0 = (undefined4 *)0x0;
                local_e4 = 0;
                local_e8 = (timespec *)0x0;
                local_ec = (timespec *)0x0;
                local_f0 = (timespec *)0x0;
                do {
                  if (ptVar12->tv_sec != 0) {
                    ClearExclusiveLocal();
                    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::
                    lock_contended(ptVar12);
                    goto LAB_00046ab8;
                  }
                  bVar61 = (bool)hasExclusiveAccess(ptVar12);
                } while (!bVar61);
                ptVar12->tv_sec = 1;
                DataMemoryBarrier(0xb);
LAB_00046ab8:
                uVar17 = 0;
                if ((*(uint *)(DAT_00047904 + 0x46ad4) & 0x7fffffff) == 0) {
                  cVar2 = (char)ptVar45[1].tv_nsec;
                }
                else {
                  uVar17 = panicking::panic_count::is_zero_slow_path();
                  uVar17 = uVar17 ^ 1;
                  cVar2 = (char)ptVar45[1].tv_nsec;
                }
                if (cVar2 != '\0') {
                  core[86f146e2ad68f8a7]::result::unwrap_failed::
                  <std[62def1a476a339ae]::sync::poison::PoisonError<std[62def1a476a339ae]::sync::poison::mutex::MutexGuard<std[62def1a476a339ae]::sync::mpmc::zero::Inner>>>
                            (ptVar12,uVar17,DAT_0004792c + 0x477dc);
LAB_000477dc:
                  ::alloc::alloc::handle_alloc_error(8,0x5d8);
                }
                iVar29 = ptVar45[6].tv_sec;
                if (iVar29 != 0) {
                  uVar49 = 0;
                  piVar50 = (int *)ptVar45[5].tv_nsec;
                  piVar15 = piVar50;
                  do {
                    while( true ) {
                      piVar27 = piVar15 + 3;
                      iVar31 = *piVar15;
                      if (*(int *)(iVar31 + 0x14) != (int)uVar62 + iVar5) break;
                      uVar49 = uVar49 + 1;
                      piVar15 = piVar27;
                      if (piVar27 == piVar50 + iVar29 * 3) goto LAB_00046b90;
                    }
                    piVar60 = (int *)(iVar31 + 0xc);
                    if (*piVar60 == 0) {
                      DataMemoryBarrier(0xb);
LAB_00046b5c:
                      bVar61 = (bool)hasExclusiveAccess(piVar60);
                      if (!bVar61) goto code_r0x00046b68;
                      *piVar60 = piVar15[1];
                      DataMemoryBarrier(0xb);
                      if (piVar15[2] != 0) {
                        DataMemoryBarrier(0xb);
                        *(int *)(iVar31 + 0x10) = piVar15[2];
                      }
                      DataMemoryBarrier(0xb);
                      piVar15 = (int *)(*(int *)(iVar31 + 8) + 0x28);
                      do {
                        iVar31 = *piVar15;
                        bVar61 = (bool)hasExclusiveAccess(piVar15);
                      } while (!bVar61);
                      *piVar15 = 1;
                      if (iVar31 == -1) {
                        syscall(0xf0,piVar15,0x81,1);
                      }
                      piVar50 = piVar50 + uVar49 * 3;
                      piVar15 = (int *)*piVar50;
                      puVar38 = (undefined4 *)piVar50[2];
                      memmove(piVar50,piVar50 + 3,(iVar29 + ~uVar49) * 0xc);
                      ptVar45[6].tv_sec = iVar29 + -1;
                      if (piVar15 == (int *)0x0) {
                        <alloc::vec::alloc::vec::Vec<_,_>>::remove::assert_failed
                                  (uVar49,iVar29 + -1,(int)&DAT_000478f4 + DAT_00047930);
                      }
                      local_e0 = puVar38;
                      if (((uVar17 == 0) && ((*(uint *)(DAT_0004790c + 0x46d6c) & 0x7fffffff) != 0))
                         && (iVar29 = panicking::panic_count::is_zero_slow_path(), iVar29 == 0)) {
                        *(undefined1 *)&ptVar45[1].tv_nsec = 1;
                      }
                      DataMemoryBarrier(0xb);
                      do {
                        iVar29 = ptVar12->tv_sec;
                        bVar61 = (bool)hasExclusiveAccess(ptVar12);
                      } while (!bVar61);
                      ptVar12->tv_sec = 0;
                      if (iVar29 == 2) {
                        syscall(0xf0,ptVar12,0x81,1);
                        if (local_e0 == (undefined4 *)0x0) goto LAB_00047134;
LAB_00046da4:
                        local_e0[8] = uVar52;
                        local_e0[7] = 0x40;
                        *local_e0 = ptVar19;
                        local_e0[1] = ptVar59;
                        local_e0[2] = __n;
                        local_e0[3] = piVar18;
                        local_e0[4] = __n;
                        local_e0[5] = ptVar3;
                        local_e0[6] = ptVar4;
                        DataMemoryBarrier(0xb);
                        *(undefined1 *)(local_e0 + 10) = 1;
                      }
                      else {
                        if (local_e0 != (undefined4 *)0x0) goto LAB_00046da4;
LAB_00047134:
                        if (__n != (timespec *)0xffffffff) {
                          if (__n != (timespec *)0x0) {
                            free(piVar18);
                          }
                          if (ptVar3 != (timespec *)0x0) {
                            free(ptVar4);
                          }
                          core::option::unwrap_failed(DAT_00047910 + 0x478c8);
                        }
                      }
                      DataMemoryBarrier(0xb);
                      do {
                        iVar29 = *piVar15;
                        bVar61 = (bool)hasExclusiveAccess(piVar15);
                      } while (!bVar61);
                      *piVar15 = iVar29 + -1;
                      ptVar37 = (timespec *)0x2;
                      if (iVar29 != 1) goto LAB_00047188;
                      DataMemoryBarrier(0xb);
                      <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<std::thread::scoped::ScopeData>>::
                      drop_slow(piVar15);
                      goto LAB_00046218;
                    }
LAB_00046b74:
                    ClearExclusiveLocal();
                    DataMemoryBarrier(0xb);
                    uVar49 = uVar49 + 1;
                    piVar15 = piVar27;
                  } while (piVar27 != piVar50 + iVar29 * 3);
                }
LAB_00046b90:
                if ((char)ptVar11->tv_sec == '\0') {
                  local_a4 = auStack_100;
                  local_a8 = &local_f0;
                  local_bc = 0x40;
                  cVar2 = (char)uVar17;
                  local_c0 = ptVar4;
                  local_c4 = ptVar3;
                  piVar15 = piVar30;
                  local_d8 = ptVar19;
                  local_d4 = ptVar59;
                  local_d0 = __n;
                  local_cc = piVar18;
                  local_c8 = __n;
                  local_b8 = uVar52;
                  local_b0 = ptVar12;
                  local_ac = cVar2;
                  local_a0 = ptVar12;
                  if (((char)piVar30[1] == '\x01') ||
                     (piVar15 = (int *)<std[62def1a476a339ae]::sys::thread_local::native::lazy::Storage<core[86f146e2ad68f8a7]::cell::Cell<core[86f146e2ad68f8a7]::option::Option<std[62def1a476a339ae]::sync::mpmc::context::Context>>,()>>
                                       ::get_or_init_slow::
                                       <<std[62def1a476a339ae]::sync::mpmc::context::Context>::with::CONTEXT::_K_0_::_closure_0_::_closure_0_>
                                                 (piVar30), piVar15 != (int *)0x0)) {
                    iVar29 = *piVar15;
                    *piVar15 = 0;
                    if (iVar29 == 0) {
                      piVar15 = (int *)<std::sync::mpmc::context::std::sync::mpmc::context::Context>
                                       ::new();
                      local_d0 = (timespec *)0xffffffff;
                      if (__n == (timespec *)0xffffffff) goto LAB_000477f4;
                      local_34 = auStack_100;
                      local_38 = &local_f0;
                      local_4c = 0x40;
                      local_50 = ptVar4;
                      local_54 = ptVar3;
                      local_68._0_4_ = ptVar19;
                      local_68._4_4_ = ptVar59;
                      local_60 = __n;
                      local_5c = piVar18;
                      local_58 = __n;
                      local_48 = uVar52;
                      local_40 = ptVar12;
                      local_3c = cVar2;
                      local_30 = ptVar12;
                      <std::sync::mpmc::zero::[1]::std::sync::mpmc::zero::Channel<rx_miner::Found>>
                      ::send::_closure_0_(&local_98,local_68);
                      DataMemoryBarrier(0xb);
                      do {
                        iVar29 = *piVar15;
                        bVar61 = (bool)hasExclusiveAccess(piVar15);
                      } while (!bVar61);
                      *piVar15 = iVar29 + -1;
LAB_0004706c:
                      if (iVar29 == 1) {
                        DataMemoryBarrier(0xb);
                        <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<std::thread::scoped::ScopeData>>
                        ::drop_slow();
                      }
                    }
                    else {
                      DataMemoryBarrier(0xb);
                      *(undefined4 *)(iVar29 + 0xc) = 0;
                      DataMemoryBarrier(0xb);
                      *(undefined4 *)(iVar29 + 0x10) = 0;
                      local_d0 = (timespec *)0xffffffff;
                      if (__n == (timespec *)0xffffffff) {
LAB_000477f4:
                        local_d0 = (timespec *)0xffffffff;
                        core::option::unwrap_failed(DAT_00047914 + 0x47800);
                      }
                      local_34 = auStack_100;
                      local_38 = &local_f0;
                      local_4c = 0x40;
                      local_50 = ptVar4;
                      local_54 = ptVar3;
                      local_68._0_4_ = ptVar19;
                      local_68._4_4_ = ptVar59;
                      local_60 = __n;
                      local_5c = piVar18;
                      local_58 = __n;
                      local_48 = uVar52;
                      local_40 = ptVar12;
                      local_3c = cVar2;
                      local_30 = ptVar12;
                      <std::sync::mpmc::zero::[1]::std::sync::mpmc::zero::Channel<rx_miner::Found>>
                      ::send::_closure_0_(&local_98,local_68,iVar29);
                      piVar18 = (int *)*piVar15;
                      *piVar15 = iVar29;
                      if (piVar18 != (int *)0x0) {
                        DataMemoryBarrier(0xb);
                        do {
                          iVar29 = *piVar18;
                          bVar61 = (bool)hasExclusiveAccess(piVar18);
                        } while (!bVar61);
                        *piVar18 = iVar29 + -1;
                        goto LAB_0004706c;
                      }
                    }
                    if ((local_98.tv_sec & local_98.tv_nsec) == 0xffffffff) goto LAB_00047254;
                    local_12c = (timespec *)local_98.tv_nsec;
                    local_130 = (timespec *)local_98.tv_sec;
                    local_128 = local_90;
                    ptStack_124 = ptStack_8c;
                    local_120 = ptStack_88;
                    local_11c = piStack_84;
                    local_118 = ptStack_80;
                    local_114 = local_7c;
                    local_110 = ptStack_78;
                    local_10c = uStack_74;
                    local_108 = uStack_70;
                    uStack_104 = uStack_6c;
                  }
                  else {
LAB_00047254:
                    <std[62def1a476a339ae]::sync::mpmc::context::Context>::with::
                    <<std[62def1a476a339ae]::sync::mpmc::zero::Channel<rx_miner[345861c5da7ce96b]::
                    Found>>::send::{closure#0},core[86f146e2ad68f8a7]::result::Result<();
                    if (local_d0 != (timespec *)0xffffffff) {
                      if (local_d0 != (timespec *)0x0) {
                        free(local_cc);
                      }
                      if (local_c4 != (timespec *)0x0) {
                        free(local_c0);
                      }
                      ptVar19 = local_b0;
                      if (((local_ac == '\0') &&
                          ((*(uint *)(DAT_00047908 + 0x472b8) & 0x7fffffff) != 0)) &&
                         (iVar29 = panicking::panic_count::is_zero_slow_path(), iVar29 == 0)) {
                        *(undefined1 *)&ptVar19->tv_nsec = 1;
                      }
                      DataMemoryBarrier(0xb);
                      do {
                        iVar29 = ptVar19->tv_sec;
                        bVar61 = (bool)hasExclusiveAccess(ptVar19);
                      } while (!bVar61);
                      ptVar19->tv_sec = 0;
                      if (iVar29 == 2) {
                        syscall(0xf0,ptVar19,0x81,1);
                      }
                    }
                  }
                  ptVar37 = local_130;
                  ptVar44 = local_12c;
                  if (local_130 == (timespec *)0x2 && local_12c == (timespec *)0x0)
                  goto LAB_00046218;
                }
                else {
                  local_10c = 0x40;
                  local_110 = ptVar4;
                  local_114 = ptVar3;
                  local_120 = __n;
                  local_11c = piVar18;
                  local_118 = __n;
                  local_108 = uVar52;
                  local_128 = ptVar19;
                  ptStack_124 = ptVar59;
                  if (((uVar17 == 0) && ((*(uint *)(DAT_00047918 + 0x46c04) & 0x7fffffff) != 0)) &&
                     (iVar29 = panicking::panic_count::is_zero_slow_path(), iVar29 == 0)) {
                    *(undefined1 *)&ptVar45[1].tv_nsec = 1;
                  }
                  DataMemoryBarrier(0xb);
                  do {
                    iVar29 = ptVar12->tv_sec;
                    bVar61 = (bool)hasExclusiveAccess(ptVar12);
                  } while (!bVar61);
                  ptVar12->tv_sec = 0;
                  ptVar37 = (timespec *)0x1;
                  if (iVar29 == 2) {
                    syscall(0xf0,ptVar12,0x81,1);
                    ptVar44 = (timespec *)0x0;
                  }
                  else {
LAB_00047188:
                    ptVar44 = (timespec *)0x0;
                    if (ptVar37 == (timespec *)0x2) goto LAB_00046218;
                  }
                }
LAB_00047194:
                ptVar19 = local_120;
                piVar18 = local_11c;
                ptVar3 = local_114;
                ptVar4 = local_110;
                if (ptVar37 == (timespec *)0x0 && ptVar44 == (timespec *)0x0) {
                  core::panicking::unreachable_default_msg(DAT_0004791c + 0x4779c);
                }
              }
              if (ptVar19 != (timespec *)0xffffffff) {
                if (ptVar19 != (timespec *)0x0) {
                  free(piVar18);
                }
                if (ptVar3 != (timespec *)0x0) {
                  free(ptVar4);
                }
              }
            }
LAB_00046218:
            uVar49 = uVar52 + 1;
            uVar17 = extraout_r2;
            if (extraout_r2 < uVar49) {
              uVar17 = uVar49;
            }
            uVar52 = uVar17;
            if ((uint)(iVar8 * iVar39 + iVar8) < uVar49) {
              uVar52 = extraout_r2;
            }
            if (iVar56 == iVar39 + 1) {
              uVar52 = uVar17;
            }
            local_164 = local_164 + 1;
          } while (local_164 < 0x200);
          ClearExclusiveLocal();
          DataMemoryBarrier(0xb);
          local_164 = 0;
        } while (*piVar14 == local_1a0 && *(int *)(*piVar14 + 4) == local_1a4);
        if (__n != (timespec *)0x0) {
          free(local_1c0);
        }
        free(pvVar25);
        randomx_destroy_vm(ptVar16);
        if (piVar51 != (int *)0x0) {
          DataMemoryBarrier(0xb);
          do {
            iVar29 = *piVar51;
            bVar61 = (bool)hasExclusiveAccess(piVar51);
          } while (!bVar61);
          *piVar51 = iVar29 + -1;
          if (iVar29 == 1) {
            DataMemoryBarrier(0xb);
            <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<randomx_rs::RandomXCacheInner>>::drop_slow
                      (piVar51);
          }
        }
        if (ptVar41 != (timespec *)0x0) {
          DataMemoryBarrier(0xb);
          do {
            iVar29 = ptVar41->tv_sec;
            bVar61 = (bool)hasExclusiveAccess(ptVar41);
          } while (!bVar61);
          ptVar41->tv_sec = iVar29 + -1;
          if (iVar29 == 1) {
            DataMemoryBarrier(0xb);
            <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<randomx_rs::RandomXDatasetInner>>::drop_slow
                      ();
          }
        }
        DataMemoryBarrier(0xb);
        do {
          iVar29 = *piVar40;
          bVar61 = (bool)hasExclusiveAccess(piVar40);
        } while (!bVar61);
        *piVar40 = iVar29 + -1;
      }
      else {
        switch(local_68._4_4_ & 0xff) {
        default:
          if (local_60 != (timespec *)0x0) {
            free(local_5c);
          }
          break;
        case 3:
          break;
        }
        local_68._4_4_ = DAT_00046f40 + 0x46070;
        local_68._0_4_ = &local_154;
        std::io::stdio::_eprint(DAT_00046f44 + 0x46084,(timespec *)local_68);
        iVar29 = 0;
        ptVar16 = (timespec *)0x1dcd6500;
        ptVar41 = (timespec *)0x0;
        do {
          ptVar46 = (timespec *)0x7fffffff;
          if (ptVar41 < (timespec *)0x7fffffff) {
            ptVar46 = ptVar41;
          }
          if (iVar29 != 0) {
            ptVar46 = (timespec *)0x7fffffff;
          }
          local_68._0_4_ = ptVar46;
          local_68._4_4_ = ptVar16;
          local_d8 = (timespec *)clock_nanosleep(1,0,(timespec *)local_68,(timespec *)local_68);
          bVar61 = ptVar41 < ptVar46;
          ptVar41 = (timespec *)((int)ptVar41 - (int)ptVar46);
          iVar29 = iVar29 - (uint)bVar61;
          ptVar16 = local_d8;
          if (local_d8 != (timespec *)0x0) {
            if (local_d8 != (timespec *)&SUB_00000004) {
              core::panicking::assert_failed<i32,i32>
                        (&local_d8,DAT_00047934 + 0x477b0,DAT_00047938 + 0x477b4);
            }
            bVar61 = CARRY4((uint)ptVar41,local_68._0_4_);
            ptVar41 = (timespec *)((int)(__time_t *)local_68._0_4_ + (int)&ptVar41->tv_sec);
            iVar29 = iVar29 + ((int)local_68._0_4_ >> 0x1f) + (uint)bVar61;
            ptVar16 = (timespec *)local_68._4_4_;
          }
        } while ((0 < (int)ptVar16) || (ptVar41 != (timespec *)0x0 || iVar29 != 0));
        DataMemoryBarrier(0xb);
        do {
          iVar29 = *piVar40;
          bVar61 = (bool)hasExclusiveAccess(piVar40);
        } while (!bVar61);
        *piVar40 = iVar29 + -1;
      }
      if (iVar29 == 1) {
        DataMemoryBarrier(0xb);
        <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<rx_miner::JobShared>>::drop_slow(piVar40);
      }
    }
  } while( true );
LAB_000468a4:
  if (local_90 != (timespec *)0xffffffff) {
    <std::time::std::time::Instant>::now(&local_d8);
    if (local_d8 == (timespec *)_Var6 && local_d4 == (timespec *)lVar23) {
      if (ptVar37 <= local_d0) {
LAB_000471f4:
        local_110 = ptVar4;
        local_114 = ptVar3;
        ptVar37 = (timespec *)0x0;
        ptVar44 = (timespec *)0x0;
        local_120 = __n;
        local_11c = piVar18;
        local_118 = __n;
        local_128 = ptVar19;
        ptStack_124 = ptVar59;
        goto LAB_00047194;
      }
    }
    else if ((int)local_d4 - (int)((int)(__time_t *)lVar23 + (uint)(local_d8 < (uint)_Var6)) < 0 ==
             (SBORROW4((int)local_d4,lVar23) !=
             SBORROW4((int)local_d4 - lVar23,(uint)(local_d8 < (uint)_Var6)))) goto LAB_000471f4;
  }
  local_e8 = &local_98;
  local_f0 = (timespec *)local_68;
  piVar15 = piVar30;
  local_ec = ptVar45;
  if (((char)piVar30[1] == '\x01') ||
     (piVar15 = (int *)<std[62def1a476a339ae]::sys::thread_local::native::lazy::Storage<core[86f146e2ad68f8a7]::cell::Cell<core[86f146e2ad68f8a7]::option::Option<std[62def1a476a339ae]::sync::mpmc::context::Context>>,()>>
                       ::get_or_init_slow::
                       <<std[62def1a476a339ae]::sync::mpmc::context::Context>::with::CONTEXT::_K_0_::_closure_0_::_closure_0_>
                                 (piVar30), piVar15 != (int *)0x0)) {
    iVar29 = *piVar15;
    *piVar15 = 0;
    if (iVar29 == 0) {
      piVar50 = (int *)<std::sync::mpmc::context::std::sync::mpmc::context::Context>::new();
      local_d4 = local_ec;
      local_d0 = local_e8;
      local_d8 = (timespec *)local_68;
      <std::sync::mpmc::array::std::sync::mpmc::array::Channel<rx_miner::Found>>::send::_closure_0_
                (&local_d8,piVar50);
      DataMemoryBarrier(0xb);
      do {
        iVar29 = *piVar50;
        bVar61 = (bool)hasExclusiveAccess(piVar50);
      } while (!bVar61);
      *piVar50 = iVar29 + -1;
      if (iVar29 != 1) goto LAB_000466fc;
      DataMemoryBarrier(0xb);
    }
    else {
      DataMemoryBarrier(0xb);
      *(undefined4 *)(iVar29 + 0xc) = 0;
      DataMemoryBarrier(0xb);
      *(undefined4 *)(iVar29 + 0x10) = 0;
      local_d4 = local_ec;
      local_d0 = local_e8;
      local_d8 = (timespec *)local_68;
      <std::sync::mpmc::array::std::sync::mpmc::array::Channel<rx_miner::Found>>::send::_closure_0_
                (&local_d8,iVar29);
      piVar50 = (int *)*piVar15;
      *piVar15 = iVar29;
      if (piVar50 == (int *)0x0) goto LAB_000466fc;
      DataMemoryBarrier(0xb);
      do {
        iVar29 = *piVar50;
        bVar61 = (bool)hasExclusiveAccess(piVar50);
      } while (!bVar61);
      *piVar50 = iVar29 + -1;
      if (iVar29 != 1) goto LAB_000466fc;
      DataMemoryBarrier(0xb);
    }
    <alloc::rcs::arc::[n]::alloc::rcs::arc::Arc<std::thread::scoped::ScopeData>>::drop_slow(piVar50)
    ;
    goto LAB_000466fc;
  }
  <std::sync::mpmc::context::std::sync::mpmc::context::Context>::
  with<<std::sync::mpmc::array::{backref_26}::Channel<rx_miner::Found>>::send::{closure#0},()>::
  _closure_0_(&local_f0);
  goto LAB_000466fc;
code_r0x00046b68:
  if (*piVar60 != 0) goto LAB_00046b74;
  goto LAB_00046b5c;
}

// ---- __rust_begin_short_backtrace<rx_miner::run::{closure#0},()> @ 00047940 ----
/* std::sys::backtrace::__rust_begin_short_backtrace<rx_miner::run::{closure#0}, ()> */

void __rustcall
std::sys::backtrace::__rust_begin_short_backtrace<rx_miner::run::_closure_0_,()>(int param_1)

{
  byte bVar1;
  code *pcVar2;
  longlong lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  __time_t _Var9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  timespec *ptVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  int *piVar19;
  timespec *ptVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  timespec *ptVar27;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  uint extraout_r2_07;
  uint extraout_r2_08;
  uint extraout_r2_09;
  uint extraout_r2_10;
  uint extraout_r2_11;
  uint extraout_r2_12;
  uint extraout_r2_13;
  uint extraout_r2_14;
  uint extraout_r2_15;
  uint extraout_r2_16;
  uint extraout_r2_17;
  uint extraout_r2_18;
  uint extraout_r2_19;
  uint extraout_r2_20;
  uint extraout_r2_21;
  uint extraout_r2_22;
  uint extraout_r2_23;
  byte *pbVar28;
  ushort *puVar29;
  uint extraout_r2_24;
  uint extraout_r2_25;
  uint extraout_r2_26;
  uint extraout_r2_27;
  uint extraout_r2_28;
  uint uVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  ushort *puVar35;
  uint uVar36;
  timespec *ptVar37;
  uint uVar38;
  ushort *puVar39;
  timespec *ptVar40;
  timespec *ptVar41;
  uint uVar42;
  timespec *__req;
  timespec *ptVar43;
  timespec *ptVar44;
  timespec *__tp;
  bool bVar45;
  double dVar46;
  double dVar47;
  longlong lVar48;
  uint local_17c;
  timespec *local_178;
  timespec *local_174;
  undefined4 local_164;
  timespec *local_160;
  timespec *local_15c;
  timespec *local_158;
  timespec *local_150;
  timespec *local_14c;
  timespec *local_148;
  timespec local_140;
  size_t local_138;
  uint local_130;
  undefined1 *local_12c;
  size_t local_128;
  timespec local_120;
  size_t local_118;
  timespec local_110;
  size_t local_108;
  timespec local_100;
  size_t local_f8;
  timespec local_f0;
  size_t sStack_e8;
  undefined1 uStack_e1;
  timespec local_e0;
  uint *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  timespec *local_cc;
  timespec *local_c8;
  timespec *local_c4;
  timespec *local_c0;
  timespec *local_bc;
  timespec *local_b8;
  timespec *local_b4;
  timespec *local_b0;
  timespec *local_ac;
  undefined4 *local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  timespec *local_98;
  int local_94;
  timespec local_90;
  uint local_88;
  undefined4 local_84;
  timespec local_80;
  timespec local_78;
  uint local_70;
  timespec local_68;
  timespec *local_60;
  undefined4 local_5c;
  
  ptVar40 = *(timespec **)(param_1 + 0x60);
  uVar33 = *(uint *)(param_1 + 100);
  ptVar37 = *(timespec **)(param_1 + 0x68);
  iVar31 = *(int *)(param_1 + 0x74);
  local_164 = *(undefined4 *)(param_1 + 0x70);
  <std::time::std::time::Instant>::now(&local_160);
  dVar8 = DAT_00047a58;
  dVar7 = DAT_00047a50;
  dVar6 = DAT_00047a48;
  dVar5 = DAT_00047a40;
  dVar4 = DAT_00047a38;
  uVar11 = (uint)ptVar40 | uVar33 | (uint)ptVar37;
  if (uVar11 != 0) {
    uVar11 = 1;
  }
  puVar21 = (undefined1 *)(uint)*(byte *)(param_1 + 0x81);
  __req = &local_e0;
  __tp = &local_68;
  uVar12 = DAT_00048998 + 0x479b4;
  if (puVar21 == (undefined1 *)0x0) {
    uVar12 = 1;
  }
  if (puVar21 != (undefined1 *)0x0) {
    puVar21 = &SUB_00000004;
  }
  local_174 = local_160;
  local_178 = local_15c;
  ptVar20 = &local_100;
  local_17c = 0;
  uVar30 = 0;
  ptVar27 = local_158;
  do {
    ptVar13 = ptVar37;
    uVar32 = uVar33;
    ptVar43 = ptVar40;
    if (uVar11 != 0) {
      do {
        ptVar41 = (timespec *)0x7fffffff;
        if (ptVar43 < (timespec *)0x7fffffff) {
          ptVar41 = ptVar43;
        }
        if (uVar32 != 0) {
          ptVar41 = (timespec *)0x7fffffff;
        }
        local_e0.tv_sec = (__time_t)ptVar41;
        local_e0.tv_nsec = (long)ptVar13;
        local_68.tv_sec = clock_nanosleep(1,0,__req,__req);
        ptVar44 = (timespec *)((int)ptVar43 - (int)ptVar41);
        uVar32 = uVar32 - (ptVar43 < ptVar41);
        ptVar13 = (timespec *)local_68.tv_sec;
        if ((timespec *)local_68.tv_sec != (timespec *)0x0) {
          if ((timespec *)local_68.tv_sec != (timespec *)&SUB_00000004) {
            core::panicking::assert_failed<i32,i32>
                      (&local_68,DAT_00049e3c + 0x49a80,DAT_00049e40 + 0x49a84);
          }
          bVar45 = CARRY4((uint)ptVar44,local_e0.tv_sec);
          ptVar44 = (timespec *)((int)(__time_t *)local_e0.tv_sec + (int)&ptVar44->tv_sec);
          uVar32 = uVar32 + (local_e0.tv_sec >> 0x1f) + (uint)bVar45;
          ptVar13 = (timespec *)local_e0.tv_nsec;
        }
        ptVar43 = ptVar44;
      } while ((0 < (int)ptVar13) || (ptVar44 != (timespec *)0x0 || uVar32 != 0));
    }
    iVar14 = clock_gettime(1,__tp);
    lVar10 = local_68.tv_nsec;
    _Var9 = local_68.tv_sec;
    if (iVar14 == -1) {
      piVar19 = __errno_location();
      local_e0.tv_nsec = *piVar19;
      if (*(int *)(DAT_00049dc4 + 0x49b1c) != DAT_00049dc8 + 0x49b20) {
        *(int *)(DAT_00049dc4 + 0x49b1c) = DAT_00049dc8 + 0x49b20;
      }
      local_e0.tv_sec = 0;
      core::result::unwrap_failed<core::io::error::Error>
                (DAT_00049dcc + 0x49b38,0x2b,&local_e0,DAT_00049dd0 + 0x49b40);
    }
    if ((timespec *)0x3b9ac9ff < (uint)local_68.tv_nsec) {
      local_e0.tv_sec = 2;
      local_e0.tv_nsec = DAT_00049ddc + 0x49ae0;
      core::result::unwrap_failed<core::io::error::Error>
                (DAT_00049dd4 + 0x49ad4,0x2b,&local_e0,DAT_00049dd8 + 0x49ad8);
    }
    local_150 = (timespec *)local_68.tv_sec;
    ptVar13 = (timespec *)(local_68.tv_sec >> 0x1f);
    local_148 = (timespec *)local_68.tv_nsec;
    uVar34 = *(uint *)(iVar31 + 8);
    uVar38 = *(uint *)(iVar31 + 0xc);
    ClearExclusiveLocal();
    uVar32 = *(uint *)(iVar31 + 0x10);
    uVar22 = *(uint *)(uVar32 + 4);
    ClearExclusiveLocal();
    uVar15 = *(uint *)(iVar31 + 0x18);
    uVar23 = *(uint *)(uVar15 + 4);
    ClearExclusiveLocal();
    uVar16 = *(uint *)(iVar31 + 0x20);
    uVar24 = *(uint *)(uVar16 + 4);
    ClearExclusiveLocal();
    local_68.tv_nsec = (long)local_178;
    local_68.tv_sec = (__time_t)local_174;
    local_14c = ptVar13;
    local_60 = ptVar27;
    <std::sys::pal::unix::time::std::sys::pal::unix::time::Timespec>::sub_timespec
              (__req,&local_150,__tp);
    dVar46 = (double)__aeabi_ul2d(local_d8,local_d4);
    dVar46 = (double)local_d0 / dVar4 + dVar46;
    if (NAN(dVar46)) {
      dVar46 = dVar5;
    }
    dVar47 = dVar5;
    if (dVar5 < dVar46) {
      dVar47 = dVar46;
    }
    if ((local_e0.tv_sec & 1U) != 0) {
      dVar47 = dVar5;
    }
    dVar46 = (double)__aeabi_ul2d(uVar34 - uVar30,uVar38 - (local_17c + (uVar34 < uVar30)));
    local_174 = (timespec *)_Var9;
    local_160 = (timespec *)_Var9;
    dVar46 = dVar46 / dVar47;
    local_158 = (timespec *)lVar10;
    local_100.tv_nsec = 1;
    local_100.tv_sec = DAT_00048bec + 0x47c34;
    local_15c = ptVar13;
    lVar48 = __aeabi_d2ulz(SUB84(dVar46,0),(int)((ulonglong)dVar46 >> 0x20));
    if (dVar46 < 0.0) {
      lVar48 = 0;
    }
    if (dVar6 < dVar46) {
      lVar48 = -1;
    }
    uVar30 = (uint)((ulonglong)lVar48 >> 0x20);
    uVar42 = (uint)lVar48;
    iVar14 = uVar30 - (999999999 >= uVar42);
    dVar46 = dVar4;
    if (uVar30 == 0 && (999999999 < uVar42) <= uVar30) {
      local_100.tv_nsec = 1;
      local_100.tv_sec = DAT_00048c5c + 0x47c8c;
      iVar14 = uVar30 - (999999 >= uVar42);
      dVar46 = dVar7;
      if (uVar30 != 0 || uVar30 < (999999 < uVar42)) goto LAB_00047cf4;
      local_100.tv_nsec = 1;
      local_100.tv_sec = DAT_00048c60 + 0x47cb4;
      iVar14 = uVar30 - (999 >= uVar42);
      dVar46 = dVar8;
      if (uVar30 != 0 || uVar30 < (999 < uVar42)) goto LAB_00047cf4;
      if (-uVar30 < (uint)(uVar42 < 10)) {
        iVar14 = 0x14;
        uVar26 = uVar42;
LAB_00047cd4:
        uVar30 = 0x15 - iVar14;
        puVar18 = &uStack_e1 + iVar14;
        *puVar18 = *(undefined1 *)(DAT_00048cb8 + uVar26 * 2 + 0x47ce9);
      }
      else {
        uVar26 = (uint)((short)((uVar42 & 0xffff) >> 2) * 0x147b) >> 0x11;
        iVar14 = 0x12;
        local_d0 = (timespec *)
                   CONCAT22(*(undefined2 *)
                             (DAT_0004926c + 0x48280 + (uVar42 + uVar26 * -100 & 0xffff) * 2),
                            (undefined2)local_d0);
        if (lVar48 == 0) goto LAB_00047cd4;
        puVar18 = (undefined1 *)((int)&local_d0 + 2);
        uVar30 = 2;
        if (uVar26 != 0) goto LAB_00047cd4;
      }
      puVar17 = (undefined1 *)malloc(uVar30);
      if (puVar17 == (undefined1 *)0x0) goto LAB_00049af4;
      memcpy(puVar17,puVar18,uVar30);
      local_140.tv_sec = uVar30;
      local_140.tv_nsec = (long)puVar17;
      local_138 = uVar30;
    }
    else {
LAB_00047cf4:
      dVar47 = (double)__aeabi_ul2d(uVar42,uVar30,iVar14);
      uVar26 = 0xc5;
      uVar42 = 0;
      local_f0 = (timespec)(dVar47 / dVar46);
      local_5c = DAT_00048ce4 + 0x47d1c;
      local_60 = &local_100;
      local_68.tv_nsec = (long)(DAT_00048ce8 + 0x47d30);
      local_68.tv_sec = (__time_t)&local_f0;
      uVar30 = 0;
      pbVar28 = (byte *)(DAT_00048cec + 0x47d48);
      do {
        puVar29 = (ushort *)(pbVar28 + 1);
        bVar1 = (byte)uVar26;
        iVar14 = (int)(char)bVar1;
        if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) {
          if (uVar26 == 0x80) {
            uVar30 = uVar30 + *puVar29;
            pbVar28 = (byte *)((int)puVar29 + *puVar29 + 2);
          }
          else {
            pbVar28 = (byte *)((int)puVar29 +
                              (uVar26 >> 2 & 2) +
                              (uVar26 >> 1 & 2) +
                              (((uint)(byte)(((bVar1 & 1) << 1 | (bVar1 & 3) >> 1) << 6) << 0x18) >>
                              0x1d));
            uVar42 = uVar30 == 0 | uVar42;
          }
        }
        else {
          pbVar28 = (byte *)((int)puVar29 + uVar26);
          uVar30 = uVar30 + uVar26;
        }
        uVar26 = (uint)*pbVar28;
      } while (uVar26 != 0);
      uVar26 = (uint)(uVar30 < 0x10);
      if ((uVar42 & uVar26) == 0) {
        uVar30 = uVar30 * 2;
        if (uVar30 == 0xffffffff || (int)(uVar30 + 1) < 0 != SCARRY4(uVar30,1)) goto LAB_00049aec;
        if (uVar30 == 0) goto LAB_00047df4;
        puVar18 = (undefined1 *)malloc(uVar30);
        uVar26 = extraout_r2;
        if (puVar18 == (undefined1 *)0x0) goto LAB_00049af4;
      }
      else {
LAB_00047df4:
        puVar18 = (undefined1 *)0x1;
        uVar30 = 0;
      }
      uVar42 = 0;
      local_78.tv_sec = uVar30;
      local_70 = 0;
      uVar30 = 0xc5;
      local_78.tv_nsec = (long)puVar18;
      puVar29 = (ushort *)(DAT_00048dfc + 0x47e1c);
      do {
        while( true ) {
          puVar39 = (ushort *)((int)puVar29 + 1);
          iVar14 = (int)(char)uVar30;
          if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) break;
          uVar36 = local_78.tv_sec - local_70;
          if (uVar36 < uVar30) {
            uVar26 = local_70 + uVar30;
            if (CARRY4(local_70,uVar30)) {
LAB_00049b58:
              ptVar37 = (timespec *)0x0;
              goto LAB_00049cb8;
            }
            if (uVar26 < (uint)(local_78.tv_sec * 2)) {
              uVar26 = local_78.tv_sec << 1;
            }
            if (uVar26 < 9) {
              uVar26 = 8;
            }
            if ((int)uVar26 < 0) {
              local_e0.tv_sec = 0;
              ptVar37 = (timespec *)local_e0.tv_sec;
              uVar36 = local_110.tv_sec;
              goto LAB_00049cb8;
            }
            if (local_78.tv_sec == 0) {
              puVar17 = (undefined1 *)malloc(uVar26);
              uVar25 = local_78.tv_sec;
              puVar18 = (undefined1 *)local_78.tv_nsec;
            }
            else {
              puVar17 = (undefined1 *)realloc(local_78.tv_nsec,uVar26);
              uVar25 = local_78.tv_sec;
              puVar18 = (undefined1 *)local_78.tv_nsec;
            }
            local_78.tv_nsec = (long)puVar17;
            local_78.tv_sec = uVar26;
            if ((undefined1 *)local_78.tv_nsec == (undefined1 *)0x0) {
              local_e0.tv_sec = 1;
              ptVar37 = (timespec *)local_e0.tv_sec;
              uVar36 = uVar26;
              local_110.tv_sec = uVar26;
              local_78.tv_sec = uVar25;
              local_78.tv_nsec = (long)puVar18;
              goto LAB_00049cb8;
            }
          }
          uVar26 = local_70;
          puVar29 = (ushort *)((int)puVar39 + uVar30);
          memcpy((undefined1 *)(local_78.tv_nsec + local_70),puVar39,uVar30);
          local_70 = uVar26 + uVar30;
          uVar26 = extraout_r2_01;
LAB_00047e38:
          uVar30 = (uint)(byte)*puVar29;
          if (uVar30 == 0) goto LAB_00048074;
        }
        if (uVar30 == 0x80) {
          uVar30 = (uint)*(ushort *)((int)puVar29 + 1);
          uVar36 = local_78.tv_sec - local_70;
          if (uVar36 < uVar30) {
            uVar25 = local_70 + uVar30;
            if (CARRY4(local_70,uVar30)) goto LAB_00049b58;
            if (uVar25 < (uint)(local_78.tv_sec * 2)) {
              uVar25 = local_78.tv_sec << 1;
            }
            if (uVar25 < 9) {
              uVar25 = 8;
            }
            if ((int)uVar25 < 0) {
              uVar25 = 0;
            }
            else {
              if (local_78.tv_sec == 0) {
                puVar18 = (undefined1 *)malloc(uVar25);
              }
              else {
                puVar18 = (undefined1 *)realloc(local_78.tv_nsec,uVar25);
              }
              if (puVar18 != (undefined1 *)0x0) goto LAB_00047e20;
              __req = &local_110;
              local_e0.tv_sec = 1;
            }
            __req->tv_sec = uVar25;
            ptVar37 = (timespec *)local_e0.tv_sec;
            uVar36 = local_110.tv_sec;
LAB_00049cb8:
            ::alloc::raw_vec::handle_error(ptVar37,uVar36);
          }
          uVar25 = local_78.tv_sec;
          puVar18 = (undefined1 *)local_78.tv_nsec;
          if (uVar30 != 0) {
LAB_00047e20:
            local_78.tv_nsec = (long)puVar18;
            local_78.tv_sec = uVar25;
            uVar36 = local_70;
            memcpy((undefined1 *)(local_78.tv_nsec + local_70),(byte *)((int)puVar29 + 3),uVar30);
            uVar26 = extraout_r2_00;
            local_70 = uVar36;
          }
          local_70 = local_70 + uVar30;
          puVar29 = (ushort *)((byte *)((int)puVar29 + 3) + uVar30);
          goto LAB_00047e38;
        }
        if (uVar30 == 0xc0) {
          local_d8 = (uint *)0x60000020;
          local_d4 = (timespec *)0x0;
          local_e0.tv_sec = (__time_t)&local_78;
          local_e0.tv_nsec = DAT_00048e64 + 0x47ed4;
          iVar14 = (*(code *)(&local_68)[uVar42].tv_nsec)(__tp[uVar42].tv_sec,__req);
          uVar26 = extraout_r2_02;
        }
        else {
          local_d8 = (uint *)0x60000020;
          if ((uVar30 & 1) != 0) {
            puVar39 = (ushort *)((int)puVar29 + 5);
            local_d8 = *(uint **)((int)puVar29 + 1);
          }
          bVar45 = (uVar30 & 2) != 0;
          puVar29 = puVar39;
          if (bVar45) {
            puVar29 = puVar39 + 1;
            uVar26 = (uint)*puVar39;
          }
          ptVar27 = (timespec *)0x0;
          if (!bVar45) {
            uVar26 = 0;
          }
          puVar35 = puVar29;
          if ((uVar30 & 4) != 0) {
            puVar35 = puVar29 + 1;
            ptVar27 = (timespec *)(uint)*puVar29;
          }
          puVar39 = puVar35;
          if ((uVar30 & 8) != 0) {
            puVar39 = puVar35 + 1;
            uVar42 = (uint)*puVar35;
          }
          if ((uVar30 & 0x10) != 0) {
            uVar26 = (uint)(ushort)(&local_68)[uVar26].tv_nsec;
          }
          bVar45 = (uVar30 & 0x20) != 0;
          if (bVar45) {
            ptVar27 = __tp + (int)ptVar27;
          }
          local_d4 = (timespec *)CONCAT22(local_d4._2_2_,(short)uVar26);
          if (bVar45) {
            ptVar27 = (timespec *)(uint)(ushort)ptVar27->tv_nsec;
          }
          local_d4 = (timespec *)CONCAT22((short)ptVar27,(short)uVar26);
          local_e0.tv_sec = (__time_t)&local_78;
          local_e0.tv_nsec = DAT_00048f28 + 0x47f84;
          iVar14 = (*(code *)(&local_68)[uVar42].tv_nsec)(__tp[uVar42].tv_sec,__req);
          uVar26 = extraout_r2_03;
        }
        if (iVar14 != 0) {
          core::result::unwrap_failed<core::fmt::Error>();
          goto LAB_00049cec;
        }
        uVar42 = uVar42 + 1;
        uVar30 = (uint)(byte)*puVar39;
        puVar29 = puVar39;
      } while (uVar30 != 0);
LAB_00048074:
      local_140.tv_sec = local_78.tv_sec;
      local_140.tv_nsec = local_78.tv_nsec;
      local_138 = local_70;
    }
    uVar30 = 2;
    local_100.tv_sec = DAT_00049058 + 0x480a4;
    dVar46 = dVar4;
    if ((uVar38 == 0 && (999999999 < uVar34) <= uVar38) &&
       (local_100.tv_sec = DAT_0004905c + 0x480cc, dVar46 = dVar7,
       uVar38 == 0 && (999999 < uVar34) <= uVar38)) {
      local_100.tv_nsec = 1;
      local_100.tv_sec = DAT_000490cc + 0x480f4;
      dVar46 = dVar8;
      if (uVar38 != 0 || uVar38 < (999 < uVar34)) goto LAB_00048134;
      if (-uVar38 < (uint)(uVar34 < 10)) {
        iVar14 = 0x14;
        uVar42 = uVar34;
LAB_00048114:
        uVar30 = 0x15 - iVar14;
        puVar18 = &uStack_e1 + iVar14;
        *puVar18 = *(undefined1 *)(DAT_000490d0 + uVar42 * 2 + 0x48129);
      }
      else {
        uVar42 = (uint)((short)((uVar34 & 0xffff) >> 2) * 0x147b) >> 0x11;
        local_d0 = (timespec *)
                   CONCAT22(*(undefined2 *)
                             (DAT_000492d4 + 0x48304 + (uVar34 + uVar42 * -100 & 0xffff) * 2),
                            (undefined2)local_d0);
        iVar14 = 0x12;
        if ((uVar34 == 0 && uVar38 == 0) ||
           (puVar18 = (undefined1 *)((int)&local_d0 + 2), uVar42 != 0)) goto LAB_00048114;
      }
      puVar17 = (undefined1 *)malloc(uVar30);
      if (puVar17 == (undefined1 *)0x0) goto LAB_00049af4;
      memcpy(puVar17,puVar18,uVar30);
      local_130 = uVar30;
      local_12c = puVar17;
      local_128 = uVar30;
    }
    else {
LAB_00048134:
      local_100.tv_nsec = 1;
      dVar47 = (double)__aeabi_ul2d(uVar34,uVar38);
      uVar26 = 0xc5;
      uVar42 = 0;
      local_f0 = (timespec)(dVar47 / dVar46);
      local_5c = DAT_00049150 + 0x48160;
      local_60 = &local_100;
      local_68.tv_nsec = (long)(DAT_00049154 + 0x48174);
      local_68.tv_sec = (__time_t)&local_f0;
      uVar30 = 0;
      pbVar28 = (byte *)(DAT_00049158 + 0x4818c);
      do {
        puVar29 = (ushort *)(pbVar28 + 1);
        bVar1 = (byte)uVar26;
        iVar14 = (int)(char)bVar1;
        if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) {
          if (uVar26 == 0x80) {
            uVar30 = uVar30 + *puVar29;
            pbVar28 = (byte *)((int)puVar29 + *puVar29 + 2);
          }
          else {
            pbVar28 = (byte *)((int)puVar29 +
                              (uVar26 >> 2 & 2) +
                              (uVar26 >> 1 & 2) +
                              (((uint)(byte)(((bVar1 & 1) << 1 | (bVar1 & 3) >> 1) << 6) << 0x18) >>
                              0x1d));
            uVar42 = uVar30 == 0 | uVar42;
          }
        }
        else {
          pbVar28 = (byte *)((int)puVar29 + uVar26);
          uVar30 = uVar30 + uVar26;
        }
        uVar26 = (uint)*pbVar28;
      } while (uVar26 != 0);
      uVar26 = (uint)(uVar30 < 0x10);
      if ((uVar42 & uVar26) == 0) {
        uVar30 = uVar30 * 2;
        if (uVar30 == 0xffffffff || (int)(uVar30 + 1) < 0 != SCARRY4(uVar30,1)) goto LAB_00049aec;
        if (uVar30 == 0) goto LAB_00048238;
        puVar18 = (undefined1 *)malloc(uVar30);
        uVar26 = extraout_r2_04;
        if (puVar18 == (undefined1 *)0x0) goto LAB_00049af4;
      }
      else {
LAB_00048238:
        puVar18 = (undefined1 *)0x1;
        uVar30 = 0;
      }
      uVar42 = 0;
      local_78.tv_sec = uVar30;
      local_70 = 0;
      uVar30 = 0xc5;
      local_78.tv_nsec = (long)puVar18;
      puVar29 = (ushort *)(DAT_00049244 + 0x48260);
      do {
        while( true ) {
          puVar39 = (ushort *)((int)puVar29 + 1);
          iVar14 = (int)(char)uVar30;
          uVar36 = local_78.tv_sec;
          if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) break;
          uVar25 = local_78.tv_sec - local_70;
          puVar18 = (undefined1 *)local_78.tv_nsec;
          if (uVar25 < uVar30) {
            uVar36 = local_70 + uVar30;
            if (CARRY4(local_70,uVar30)) {
LAB_00049b88:
              ptVar37 = (timespec *)0x0;
              goto LAB_00049b8c;
            }
            if (uVar36 < (uint)(local_78.tv_sec * 2)) {
              uVar36 = local_78.tv_sec << 1;
            }
            if (uVar36 < 9) {
              uVar36 = 8;
            }
            if ((int)uVar36 < 0) {
LAB_00049b60:
              uVar36 = 0;
              ptVar37 = &local_e0;
            }
            else {
              if (local_78.tv_sec == 0) {
                puVar18 = (undefined1 *)malloc(uVar36);
              }
              else {
                puVar18 = (undefined1 *)realloc(local_78.tv_nsec,uVar36);
              }
              if (puVar18 != (undefined1 *)0x0) goto LAB_000483cc;
LAB_00049b6c:
              local_e0.tv_sec = 1;
              ptVar37 = &local_110;
            }
            ptVar37->tv_sec = uVar36;
            ptVar37 = (timespec *)local_e0.tv_sec;
            uVar25 = local_110.tv_sec;
LAB_00049b8c:
            ::alloc::raw_vec::handle_error(ptVar37,uVar25);
          }
LAB_000483cc:
          local_78.tv_nsec = (long)puVar18;
          local_78.tv_sec = uVar36;
          uVar25 = local_70;
          puVar29 = (ushort *)((int)puVar39 + uVar30);
          memcpy((undefined1 *)(local_78.tv_nsec + local_70),puVar39,uVar30);
          uVar26 = extraout_r2_06;
LAB_00048390:
          local_70 = uVar25 + uVar30;
          uVar30 = (uint)(byte)*puVar29;
          if (uVar30 == 0) goto LAB_000485b8;
        }
        if (uVar30 == 0x80) {
          uVar30 = (uint)*(ushort *)((int)puVar29 + 1);
          uVar25 = local_78.tv_sec - local_70;
          if (uVar25 < uVar30) {
            uVar36 = local_70 + uVar30;
            if (CARRY4(local_70,uVar30)) goto LAB_00049b88;
            if (uVar36 < (uint)(local_78.tv_sec * 2)) {
              uVar36 = local_78.tv_sec << 1;
            }
            if (uVar36 < 9) {
              uVar36 = 8;
            }
            if ((int)uVar36 < 0) goto LAB_00049b60;
            if (local_78.tv_sec == 0) {
              puVar18 = (undefined1 *)malloc(uVar36);
            }
            else {
              puVar18 = (undefined1 *)realloc(local_78.tv_nsec,uVar36);
            }
            if (puVar18 == (undefined1 *)0x0) goto LAB_00049b6c;
LAB_0004837c:
            local_78.tv_nsec = (long)puVar18;
            local_78.tv_sec = uVar36;
            uVar25 = local_70;
            memcpy((undefined1 *)(local_78.tv_nsec + local_70),(byte *)((int)puVar29 + 3),uVar30);
            uVar26 = extraout_r2_05;
          }
          else {
            uVar25 = local_70;
            puVar18 = (undefined1 *)local_78.tv_nsec;
            if (uVar30 != 0) goto LAB_0004837c;
          }
          puVar29 = (ushort *)((byte *)((int)puVar29 + 3) + uVar30);
          goto LAB_00048390;
        }
        if (uVar30 == 0xc0) {
          local_d8 = (uint *)0x60000020;
          local_d4 = (timespec *)0x0;
          local_e0.tv_sec = (__time_t)&local_78;
          local_e0.tv_nsec = DAT_0004941c + 0x4842c;
          iVar14 = (*(code *)(&local_68)[uVar42].tv_nsec)(__tp[uVar42].tv_sec,__req);
          uVar26 = extraout_r2_07;
          puVar29 = puVar39;
        }
        else {
          local_d8 = (uint *)0x60000020;
          if ((uVar30 & 1) != 0) {
            puVar39 = (ushort *)((int)puVar29 + 5);
            local_d8 = *(uint **)((int)puVar29 + 1);
          }
          bVar45 = (uVar30 & 2) != 0;
          puVar29 = puVar39;
          if (bVar45) {
            puVar29 = puVar39 + 1;
            uVar26 = (uint)*puVar39;
          }
          ptVar27 = (timespec *)0x0;
          if (!bVar45) {
            uVar26 = 0;
          }
          puVar39 = puVar29;
          if ((uVar30 & 4) != 0) {
            puVar39 = puVar29 + 1;
            ptVar27 = (timespec *)(uint)*puVar29;
          }
          puVar29 = puVar39;
          if ((uVar30 & 8) != 0) {
            puVar29 = puVar39 + 1;
            uVar42 = (uint)*puVar39;
          }
          if ((uVar30 & 0x10) != 0) {
            uVar26 = (uint)(ushort)(&local_68)[uVar26].tv_nsec;
          }
          bVar45 = (uVar30 & 0x20) != 0;
          if (bVar45) {
            ptVar27 = __tp + (int)ptVar27;
          }
          local_d4 = (timespec *)CONCAT22(local_d4._2_2_,(short)uVar26);
          if (bVar45) {
            ptVar27 = (timespec *)(uint)(ushort)ptVar27->tv_nsec;
          }
          local_d4 = (timespec *)CONCAT22((short)ptVar27,(short)uVar26);
          local_e0.tv_sec = (__time_t)&local_78;
          local_e0.tv_nsec = DAT_000494cc + 0x484e0;
          iVar14 = (*(code *)(&local_68)[uVar42].tv_nsec)(__tp[uVar42].tv_sec,__req);
          uVar26 = extraout_r2_08;
        }
        if (iVar14 != 0) {
          core::result::unwrap_failed<core::fmt::Error>();
          goto LAB_00049cec;
        }
        uVar42 = uVar42 + 1;
        uVar30 = (uint)(byte)*puVar29;
      } while (uVar30 != 0);
LAB_000485b8:
      local_130 = local_78.tv_sec;
      local_12c = (undefined1 *)local_78.tv_nsec;
      local_128 = local_70;
    }
    uVar30 = 2;
    local_100.tv_sec = DAT_000495b8 + 0x485e8;
    dVar46 = dVar4;
    if ((uVar22 == 0 && (999999999 < uVar32) <= uVar22) &&
       (local_100.tv_sec = DAT_000495e4 + 0x48610, dVar46 = dVar7,
       uVar22 == 0 && (999999 < uVar32) <= uVar22)) {
      local_100.tv_nsec = 1;
      local_100.tv_sec = DAT_000495e8 + 0x48638;
      dVar46 = dVar8;
      if (uVar22 != 0 || uVar22 < (999 < uVar32)) goto LAB_00048678;
      if (-uVar22 < (uint)(uVar32 < 10)) {
        iVar14 = 0x14;
        uVar42 = uVar32;
LAB_00048658:
        uVar30 = 0x15 - iVar14;
        puVar18 = &uStack_e1 + iVar14;
        *puVar18 = *(undefined1 *)(DAT_000495ec + uVar42 * 2 + 0x4866d);
      }
      else {
        uVar42 = (uint)((short)((uVar32 & 0xffff) >> 2) * 0x147b) >> 0x11;
        local_d0 = (timespec *)
                   CONCAT22(*(undefined2 *)
                             (DAT_00049de0 + 0x49900 + (uVar32 + uVar42 * -100 & 0xffff) * 2),
                            (undefined2)local_d0);
        iVar14 = 0x12;
        if ((uVar32 == 0 && uVar22 == 0) ||
           (puVar18 = (undefined1 *)((int)&local_d0 + 2), uVar42 != 0)) goto LAB_00048658;
      }
      puVar17 = (undefined1 *)malloc(uVar30);
      if (puVar17 == (undefined1 *)0x0) goto LAB_00049af4;
      memcpy(puVar17,puVar18,uVar30);
      local_120.tv_sec = uVar30;
      local_120.tv_nsec = (long)puVar17;
      local_118 = uVar30;
    }
    else {
LAB_00048678:
      local_100.tv_nsec = 1;
      dVar47 = (double)__aeabi_ul2d(uVar32,uVar22);
      uVar22 = 0xc5;
      uVar32 = 0;
      local_f0 = (timespec)(dVar47 / dVar46);
      local_5c = DAT_00049690 + 0x486a4;
      local_60 = &local_100;
      local_68.tv_nsec = (long)(DAT_00049694 + 0x486b8);
      local_68.tv_sec = (__time_t)&local_f0;
      uVar30 = 0;
      pbVar28 = (byte *)(DAT_00049698 + 0x486d0);
      do {
        puVar29 = (ushort *)(pbVar28 + 1);
        bVar1 = (byte)uVar22;
        iVar14 = (int)(char)bVar1;
        if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) {
          if (uVar22 == 0x80) {
            uVar30 = uVar30 + *puVar29;
            pbVar28 = (byte *)((int)puVar29 + *puVar29 + 2);
          }
          else {
            pbVar28 = (byte *)((int)puVar29 +
                              (uVar22 >> 2 & 2) +
                              (uVar22 >> 1 & 2) +
                              (((uint)(byte)(((bVar1 & 1) << 1 | (bVar1 & 3) >> 1) << 6) << 0x18) >>
                              0x1d));
            uVar32 = uVar30 == 0 | uVar32;
          }
        }
        else {
          pbVar28 = (byte *)((int)puVar29 + uVar22);
          uVar30 = uVar30 + uVar22;
        }
        uVar22 = (uint)*pbVar28;
      } while (uVar22 != 0);
      uVar22 = (uint)(uVar30 < 0x10);
      if ((uVar32 & uVar22) == 0) {
        uVar30 = uVar30 * 2;
        if (uVar30 == 0xffffffff || (int)(uVar30 + 1) < 0 != SCARRY4(uVar30,1)) goto LAB_00049aec;
        if (uVar30 == 0) goto LAB_0004877c;
        puVar18 = (undefined1 *)malloc(uVar30);
        uVar22 = extraout_r2_09;
        if (puVar18 == (undefined1 *)0x0) goto LAB_00049af4;
      }
      else {
LAB_0004877c:
        puVar18 = (undefined1 *)0x1;
        uVar30 = 0;
      }
      uVar32 = 0;
      local_78.tv_sec = uVar30;
      local_70 = 0;
      uVar30 = 0xc5;
      local_78.tv_nsec = (long)puVar18;
      puVar29 = (ushort *)(DAT_0004976c + 0x487a4);
      do {
        while( true ) {
          puVar39 = (ushort *)((int)puVar29 + 1);
          iVar14 = (int)(char)uVar30;
          uVar42 = local_78.tv_sec;
          if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) break;
          uVar26 = local_78.tv_sec - local_70;
          puVar18 = (undefined1 *)local_78.tv_nsec;
          if (uVar26 < uVar30) {
            uVar42 = local_70 + uVar30;
            if (CARRY4(local_70,uVar30)) {
LAB_00049bbc:
              ptVar37 = (timespec *)0x0;
              goto LAB_00049bc0;
            }
            if (uVar42 < (uint)(local_78.tv_sec * 2)) {
              uVar42 = local_78.tv_sec << 1;
            }
            if (uVar42 < 9) {
              uVar42 = 8;
            }
            if ((int)uVar42 < 0) {
LAB_00049b94:
              uVar42 = 0;
              ptVar37 = &local_e0;
            }
            else {
              if (local_78.tv_sec == 0) {
                puVar18 = (undefined1 *)malloc(uVar42);
              }
              else {
                puVar18 = (undefined1 *)realloc(local_78.tv_nsec,uVar42);
              }
              if (puVar18 != (undefined1 *)0x0) goto LAB_000487f4;
LAB_00049ba0:
              local_e0.tv_sec = 1;
              ptVar37 = &local_110;
            }
            ptVar37->tv_sec = uVar42;
            ptVar37 = (timespec *)local_e0.tv_sec;
            uVar26 = local_110.tv_sec;
LAB_00049bc0:
            ::alloc::raw_vec::handle_error(ptVar37,uVar26);
          }
LAB_000487f4:
          local_78.tv_nsec = (long)puVar18;
          local_78.tv_sec = uVar42;
          uVar26 = local_70;
          puVar29 = (ushort *)((int)puVar39 + uVar30);
          memcpy((undefined1 *)(local_78.tv_nsec + local_70),puVar39,uVar30);
          uVar22 = extraout_r2_11;
LAB_000487b8:
          local_70 = uVar26 + uVar30;
          uVar30 = (uint)(byte)*puVar29;
          if (uVar30 == 0) goto LAB_00048a00;
        }
        if (uVar30 == 0x80) {
          uVar30 = (uint)*(ushort *)((int)puVar29 + 1);
          uVar26 = local_78.tv_sec - local_70;
          if (uVar26 < uVar30) {
            uVar42 = local_70 + uVar30;
            if (CARRY4(local_70,uVar30)) goto LAB_00049bbc;
            if (uVar42 < (uint)(local_78.tv_sec * 2)) {
              uVar42 = local_78.tv_sec << 1;
            }
            if (uVar42 < 9) {
              uVar42 = 8;
            }
            if ((int)uVar42 < 0) goto LAB_00049b94;
            if (local_78.tv_sec == 0) {
              puVar18 = (undefined1 *)malloc(uVar42);
            }
            else {
              puVar18 = (undefined1 *)realloc(local_78.tv_nsec,uVar42);
            }
            if (puVar18 == (undefined1 *)0x0) goto LAB_00049ba0;
LAB_000487a4:
            local_78.tv_nsec = (long)puVar18;
            local_78.tv_sec = uVar42;
            uVar26 = local_70;
            memcpy((undefined1 *)(local_78.tv_nsec + local_70),(byte *)((int)puVar29 + 3),uVar30);
            uVar22 = extraout_r2_10;
          }
          else {
            uVar26 = local_70;
            puVar18 = (undefined1 *)local_78.tv_nsec;
            if (uVar30 != 0) goto LAB_000487a4;
          }
          puVar29 = (ushort *)((byte *)((int)puVar29 + 3) + uVar30);
          goto LAB_000487b8;
        }
        if (uVar30 == 0xc0) {
          local_d8 = (uint *)0x60000020;
          local_d4 = (timespec *)0x0;
          local_e0.tv_sec = (__time_t)&local_78;
          local_e0.tv_nsec = DAT_00049770 + 0x48854;
          iVar14 = (*(code *)(&local_68)[uVar32].tv_nsec)(__tp[uVar32].tv_sec,__req);
          uVar22 = extraout_r2_12;
          puVar29 = puVar39;
        }
        else {
          local_d8 = (uint *)0x60000020;
          if ((uVar30 & 1) != 0) {
            puVar39 = (ushort *)((int)puVar29 + 5);
            local_d8 = *(uint **)((int)puVar29 + 1);
          }
          bVar45 = (uVar30 & 2) != 0;
          puVar29 = puVar39;
          if (bVar45) {
            puVar29 = puVar39 + 1;
            uVar22 = (uint)*puVar39;
          }
          ptVar27 = (timespec *)0x0;
          if (!bVar45) {
            uVar22 = 0;
          }
          puVar39 = puVar29;
          if ((uVar30 & 4) != 0) {
            puVar39 = puVar29 + 1;
            ptVar27 = (timespec *)(uint)*puVar29;
          }
          puVar29 = puVar39;
          if ((uVar30 & 8) != 0) {
            puVar29 = puVar39 + 1;
            uVar32 = (uint)*puVar39;
          }
          if ((uVar30 & 0x10) != 0) {
            uVar22 = (uint)(ushort)(&local_68)[uVar22].tv_nsec;
          }
          bVar45 = (uVar30 & 0x20) != 0;
          if (bVar45) {
            ptVar27 = __tp + (int)ptVar27;
          }
          local_d4 = (timespec *)CONCAT22(local_d4._2_2_,(short)uVar22);
          if (bVar45) {
            ptVar27 = (timespec *)(uint)(ushort)ptVar27->tv_nsec;
          }
          local_d4 = (timespec *)CONCAT22((short)ptVar27,(short)uVar22);
          local_e0.tv_sec = (__time_t)&local_78;
          local_e0.tv_nsec = DAT_000498dc + 0x48904;
          iVar14 = (*(code *)(&local_68)[uVar32].tv_nsec)(__tp[uVar32].tv_sec,__req);
          uVar22 = extraout_r2_13;
        }
        if (iVar14 != 0) {
          core::result::unwrap_failed<core::fmt::Error>();
          goto LAB_00049cec;
        }
        uVar32 = uVar32 + 1;
        uVar30 = (uint)(byte)*puVar29;
      } while (uVar30 != 0);
LAB_00048a00:
      local_120.tv_sec = local_78.tv_sec;
      local_120.tv_nsec = local_78.tv_nsec;
      local_118 = local_70;
    }
    uVar30 = 2;
    local_100.tv_sec = DAT_000499e0 + 0x48a30;
    dVar46 = dVar4;
    if ((uVar23 == 0 && (999999999 < uVar15) <= uVar23) &&
       (local_100.tv_sec = DAT_000499e4 + 0x48a58, dVar46 = dVar7,
       uVar23 == 0 && (999999 < uVar15) <= uVar23)) {
      local_100.tv_nsec = 1;
      local_100.tv_sec = DAT_00049a68 + 0x48a80;
      dVar46 = dVar8;
      if (uVar23 != 0 || uVar23 < (999 < uVar15)) goto LAB_00048ac0;
      if (-uVar23 < (uint)(uVar15 < 10)) {
        iVar14 = 0x14;
        uVar32 = uVar15;
LAB_00048aa0:
        uVar30 = 0x15 - iVar14;
        puVar18 = &uStack_e1 + iVar14;
        *puVar18 = *(undefined1 *)(DAT_00049aa4 + uVar32 * 2 + 0x48ab5);
      }
      else {
        uVar32 = (uint)((short)((uVar15 & 0xffff) >> 2) * 0x147b) >> 0x11;
        local_d0 = (timespec *)
                   CONCAT22(*(undefined2 *)
                             (DAT_00049de4 + 0x49980 + (uVar15 + uVar32 * -100 & 0xffff) * 2),
                            (undefined2)local_d0);
        iVar14 = 0x12;
        if ((uVar15 == 0 && uVar23 == 0) ||
           (puVar18 = (undefined1 *)((int)&local_d0 + 2), uVar32 != 0)) goto LAB_00048aa0;
      }
      puVar17 = (undefined1 *)malloc(uVar30);
      if (puVar17 == (undefined1 *)0x0) goto LAB_00049af4;
      memcpy(puVar17,puVar18,uVar30);
      local_110.tv_sec = uVar30;
      local_110.tv_nsec = (long)puVar17;
      local_108 = uVar30;
    }
    else {
LAB_00048ac0:
      local_100.tv_nsec = 1;
      dVar47 = (double)__aeabi_ul2d(uVar15,uVar23);
      uVar15 = 0xc5;
      uVar32 = 0;
      local_f0 = (timespec)(dVar47 / dVar46);
      local_5c = DAT_00049ab8 + 0x48aec;
      local_60 = &local_100;
      local_68.tv_nsec = (long)(DAT_00049af0 + 0x48b00);
      local_68.tv_sec = (__time_t)&local_f0;
      uVar30 = 0;
      pbVar28 = (byte *)(DAT_00049b00 + 0x48b18);
      do {
        puVar29 = (ushort *)(pbVar28 + 1);
        bVar1 = (byte)uVar15;
        iVar14 = (int)(char)bVar1;
        if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) {
          if (uVar15 == 0x80) {
            uVar30 = uVar30 + *puVar29;
            pbVar28 = (byte *)((int)puVar29 + *puVar29 + 2);
          }
          else {
            pbVar28 = (byte *)((int)puVar29 +
                              (uVar15 >> 2 & 2) +
                              (uVar15 >> 1 & 2) +
                              (((uint)(byte)(((bVar1 & 1) << 1 | (bVar1 & 3) >> 1) << 6) << 0x18) >>
                              0x1d));
            uVar32 = uVar30 == 0 | uVar32;
          }
        }
        else {
          pbVar28 = (byte *)((int)puVar29 + uVar15);
          uVar30 = uVar30 + uVar15;
        }
        uVar15 = (uint)*pbVar28;
      } while (uVar15 != 0);
      uVar15 = (uint)(uVar30 < 0x10);
      if ((uVar32 & uVar15) == 0) {
        uVar30 = uVar30 * 2;
        if (uVar30 == 0xffffffff || (int)(uVar30 + 1) < 0 != SCARRY4(uVar30,1)) goto LAB_00049aec;
        if (uVar30 == 0) goto LAB_00048bc4;
        puVar18 = (undefined1 *)malloc(uVar30);
        uVar15 = extraout_r2_14;
        if (puVar18 == (undefined1 *)0x0) goto LAB_00049af4;
      }
      else {
LAB_00048bc4:
        puVar18 = (undefined1 *)0x1;
        uVar30 = 0;
      }
      uVar32 = 0;
      local_78.tv_sec = uVar30;
      local_70 = 0;
      uVar30 = 0xc5;
      local_78.tv_nsec = (long)puVar18;
      puVar29 = (ushort *)((int)&DAT_00048bec + DAT_00049bd4);
      do {
        while( true ) {
          puVar39 = (ushort *)((int)puVar29 + 1);
          iVar14 = (int)(char)uVar30;
          uVar22 = local_78.tv_sec;
          if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) break;
          uVar23 = local_78.tv_sec - local_70;
          puVar18 = (undefined1 *)local_78.tv_nsec;
          if (uVar23 < uVar30) {
            uVar22 = local_70 + uVar30;
            if (CARRY4(local_70,uVar30)) {
LAB_00049bf4:
              ptVar37 = (timespec *)0x0;
              goto LAB_00049bf8;
            }
            if (uVar22 < (uint)(local_78.tv_sec * 2)) {
              uVar22 = local_78.tv_sec << 1;
            }
            if (uVar22 < 9) {
              uVar22 = 8;
            }
            if ((int)uVar22 < 0) {
LAB_00049bc8:
              uVar22 = 0;
              ptVar37 = &local_e0;
            }
            else {
              if (local_78.tv_sec == 0) {
                puVar18 = (undefined1 *)malloc(uVar22);
              }
              else {
                puVar18 = (undefined1 *)realloc(local_78.tv_nsec,uVar22);
              }
              if (puVar18 != (undefined1 *)0x0) goto LAB_00048c44;
LAB_00049bd8:
              local_e0.tv_sec = 1;
              ptVar37 = &local_110;
            }
            ptVar37->tv_sec = uVar22;
            ptVar37 = (timespec *)local_e0.tv_sec;
            uVar23 = local_110.tv_sec;
LAB_00049bf8:
            ::alloc::raw_vec::handle_error(ptVar37,uVar23);
          }
LAB_00048c44:
          local_78.tv_nsec = (long)puVar18;
          local_78.tv_sec = uVar22;
          uVar22 = local_70;
          puVar29 = (ushort *)((int)puVar39 + uVar30);
          memcpy((undefined1 *)(local_78.tv_nsec + local_70),puVar39,uVar30);
          uVar15 = extraout_r2_16;
          local_70 = uVar22;
LAB_00048c08:
          local_70 = local_70 + uVar30;
          uVar30 = (uint)(byte)*puVar29;
          if (uVar30 == 0) goto LAB_00048e68;
        }
        if (uVar30 == 0x80) {
          uVar30 = (uint)*(ushort *)((int)puVar29 + 1);
          uVar23 = local_78.tv_sec - local_70;
          if (uVar23 < uVar30) {
            uVar22 = local_70 + uVar30;
            if (CARRY4(local_70,uVar30)) goto LAB_00049bf4;
            if (uVar22 < (uint)(local_78.tv_sec * 2)) {
              uVar22 = local_78.tv_sec << 1;
            }
            if (uVar22 < 9) {
              uVar22 = 8;
            }
            if ((int)uVar22 < 0) goto LAB_00049bc8;
            if (local_78.tv_sec == 0) {
              puVar18 = (undefined1 *)malloc(uVar22);
            }
            else {
              puVar18 = (undefined1 *)realloc(local_78.tv_nsec,uVar22);
            }
            if (puVar18 == (undefined1 *)0x0) goto LAB_00049bd8;
LAB_00048bf4:
            local_78.tv_nsec = (long)puVar18;
            local_78.tv_sec = uVar22;
            uVar22 = local_70;
            memcpy((undefined1 *)(local_78.tv_nsec + local_70),(byte *)((int)puVar29 + 3),uVar30);
            uVar15 = extraout_r2_15;
            local_70 = uVar22;
          }
          else {
            puVar18 = (undefined1 *)local_78.tv_nsec;
            if (uVar30 != 0) goto LAB_00048bf4;
          }
          puVar29 = (ushort *)((byte *)((int)puVar29 + 3) + uVar30);
          goto LAB_00048c08;
        }
        if (uVar30 == 0xc0) {
          local_d8 = (uint *)0x60000020;
          local_d4 = (timespec *)0x0;
          local_e0.tv_sec = (__time_t)&local_78;
          local_e0.tv_nsec = DAT_00049c9c + 0x48cac;
          iVar14 = (*(code *)(&local_68)[uVar32].tv_nsec)(__tp[uVar32].tv_sec,__req);
          uVar15 = extraout_r2_17;
          puVar29 = puVar39;
        }
        else {
          local_d8 = (uint *)0x60000020;
          if ((uVar30 & 1) != 0) {
            puVar39 = (ushort *)((int)puVar29 + 5);
            local_d8 = *(uint **)((int)puVar29 + 1);
          }
          bVar45 = (uVar30 & 2) != 0;
          puVar29 = puVar39;
          if (bVar45) {
            puVar29 = puVar39 + 1;
            uVar15 = (uint)*puVar39;
          }
          ptVar27 = (timespec *)0x0;
          if (!bVar45) {
            uVar15 = 0;
          }
          puVar39 = puVar29;
          if ((uVar30 & 4) != 0) {
            puVar39 = puVar29 + 1;
            ptVar27 = (timespec *)(uint)*puVar29;
          }
          puVar29 = puVar39;
          if ((uVar30 & 8) != 0) {
            puVar29 = puVar39 + 1;
            uVar32 = (uint)*puVar39;
          }
          if ((uVar30 & 0x10) != 0) {
            uVar15 = (uint)(ushort)(&local_68)[uVar15].tv_nsec;
          }
          bVar45 = (uVar30 & 0x20) != 0;
          if (bVar45) {
            ptVar27 = __tp + (int)ptVar27;
          }
          local_d4 = (timespec *)CONCAT22(local_d4._2_2_,(short)uVar15);
          if (bVar45) {
            ptVar27 = (timespec *)(uint)(ushort)ptVar27->tv_nsec;
          }
          local_d4 = (timespec *)CONCAT22((short)ptVar27,(short)uVar15);
          local_e0.tv_sec = (__time_t)&local_78;
          local_e0.tv_nsec = DAT_00049d60 + 0x48d68;
          iVar14 = (*(code *)(&local_68)[uVar32].tv_nsec)(__tp[uVar32].tv_sec,__req);
          uVar15 = extraout_r2_18;
        }
        if (iVar14 != 0) {
          core::result::unwrap_failed<core::fmt::Error>();
          goto LAB_00049cec;
        }
        uVar32 = uVar32 + 1;
        uVar30 = (uint)(byte)*puVar29;
      } while (uVar30 != 0);
LAB_00048e68:
      local_110.tv_sec = local_78.tv_sec;
      local_110.tv_nsec = local_78.tv_nsec;
      local_108 = local_70;
    }
    uVar30 = 2;
    local_80.tv_sec = DAT_00049de8 + 0x48e98;
    dVar46 = dVar4;
    if ((uVar24 == 0 && (999999999 < uVar16) <= uVar24) &&
       (local_80.tv_sec = DAT_00049dec + 0x48ec0, dVar46 = dVar7,
       uVar24 == 0 && (999999 < uVar16) <= uVar24)) {
      local_80.tv_nsec = 1;
      local_80.tv_sec = DAT_00049df0 + 0x48ee8;
      dVar46 = dVar8;
      if (uVar24 != 0 || uVar24 < (999 < uVar16)) goto LAB_00048f2c;
      if (-uVar24 < (uint)(uVar16 < 10)) {
        iVar14 = 0x14;
        uVar32 = uVar16;
LAB_00048f08:
        uVar30 = 0x15 - iVar14;
        puVar18 = &uStack_e1 + iVar14;
        *puVar18 = *(undefined1 *)(DAT_00049df8 + uVar32 * 2 + 0x48f1d);
      }
      else {
        uVar32 = (uint)((short)((uVar16 & 0xffff) >> 2) * 0x147b) >> 0x11;
        local_d0 = (timespec *)
                   CONCAT22(*(undefined2 *)
                             (DAT_00049df4 + 0x49a08 + (uVar16 + uVar32 * -100 & 0xffff) * 2),
                            (undefined2)local_d0);
        iVar14 = 0x12;
        if ((uVar16 == 0 && uVar24 == 0) ||
           (puVar18 = (undefined1 *)((int)&local_d0 + 2), uVar32 != 0)) goto LAB_00048f08;
      }
      puVar17 = (undefined1 *)malloc(uVar30);
      if (puVar17 == (undefined1 *)0x0) goto LAB_00049af4;
      memcpy(puVar17,puVar18,uVar30);
      local_100.tv_sec = uVar30;
      local_100.tv_nsec = (long)puVar17;
      local_f8 = uVar30;
    }
    else {
LAB_00048f2c:
      local_80.tv_nsec = 1;
      dVar47 = (double)__aeabi_ul2d(uVar16,uVar24);
      uVar15 = 0xc5;
      uVar32 = 0;
      local_f0 = (timespec)(dVar47 / dVar46);
      local_5c = DAT_00049dfc + 0x48f58;
      local_60 = &local_80;
      local_68.tv_nsec = (long)(DAT_00049e00 + 0x48f6c);
      local_68.tv_sec = (__time_t)&local_f0;
      uVar30 = 0;
      pbVar28 = (byte *)(DAT_00049e04 + 0x48f84);
      do {
        puVar29 = (ushort *)(pbVar28 + 1);
        bVar1 = (byte)uVar15;
        iVar14 = (int)(char)bVar1;
        if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) {
          if (uVar15 == 0x80) {
            uVar30 = uVar30 + *puVar29;
            pbVar28 = (byte *)((int)puVar29 + *puVar29 + 2);
          }
          else {
            pbVar28 = (byte *)((int)puVar29 +
                              (uVar15 >> 2 & 2) +
                              (uVar15 >> 1 & 2) +
                              (((uint)(byte)(((bVar1 & 1) << 1 | (bVar1 & 3) >> 1) << 6) << 0x18) >>
                              0x1d));
            uVar32 = uVar30 == 0 | uVar32;
          }
        }
        else {
          pbVar28 = (byte *)((int)puVar29 + uVar15);
          uVar30 = uVar30 + uVar15;
        }
        uVar15 = (uint)*pbVar28;
      } while (uVar15 != 0);
      uVar15 = (uint)(uVar30 < 0x10);
      if ((uVar32 & uVar15) == 0) {
        uVar30 = uVar30 * 2;
        if (uVar30 == 0xffffffff || (int)(uVar30 + 1) < 0 != SCARRY4(uVar30,1)) goto LAB_00049aec;
        if (uVar30 == 0) goto LAB_00049030;
        puVar18 = (undefined1 *)malloc(uVar30);
        uVar15 = extraout_r2_19;
        if (puVar18 == (undefined1 *)0x0) goto LAB_00049af4;
      }
      else {
LAB_00049030:
        puVar18 = (undefined1 *)0x1;
        uVar30 = 0;
      }
      uVar32 = 0;
      local_78.tv_sec = uVar30;
      local_70 = 0;
      uVar30 = 0xc5;
      local_78.tv_nsec = (long)puVar18;
      puVar29 = (ushort *)((int)&DAT_00049058 + DAT_00049e08);
      do {
        while( true ) {
          puVar39 = (ushort *)((int)puVar29 + 1);
          iVar14 = (int)(char)uVar30;
          uVar16 = local_78.tv_sec;
          if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) break;
          uVar22 = local_78.tv_sec - local_70;
          puVar18 = (undefined1 *)local_78.tv_nsec;
          if (uVar22 < uVar30) {
            uVar16 = local_70 + uVar30;
            if (CARRY4(local_70,uVar30)) {
LAB_00049c00:
              ptVar37 = (timespec *)0x0;
              goto LAB_00049ce8;
            }
            if (uVar16 < (uint)(local_78.tv_sec * 2)) {
              uVar16 = local_78.tv_sec << 1;
            }
            if (uVar16 < 9) {
              uVar16 = 8;
            }
            if ((int)uVar16 < 0) {
              uVar16 = 0;
              ptVar20 = &local_e0;
            }
            else {
              if (local_78.tv_sec == 0) {
                puVar18 = (undefined1 *)malloc(uVar16);
              }
              else {
                puVar18 = (undefined1 *)realloc(local_78.tv_nsec,uVar16);
              }
              if (puVar18 != (undefined1 *)0x0) goto LAB_000490b4;
              local_e0.tv_sec = 1;
              ptVar20 = &local_100;
            }
LAB_00049cdc:
            ptVar20->tv_sec = uVar16;
            ptVar37 = (timespec *)local_e0.tv_sec;
            uVar22 = local_100.tv_sec;
LAB_00049ce8:
            ::alloc::raw_vec::handle_error(ptVar37,uVar22);
          }
LAB_000490b4:
          local_78.tv_nsec = (long)puVar18;
          local_78.tv_sec = uVar16;
          uVar16 = local_70;
          puVar29 = (ushort *)((int)puVar39 + uVar30);
          memcpy((undefined1 *)(local_78.tv_nsec + local_70),puVar39,uVar30);
          uVar15 = extraout_r2_21;
          local_70 = uVar16;
LAB_00049078:
          local_70 = local_70 + uVar30;
          uVar30 = (uint)(byte)*puVar29;
          if (uVar30 == 0) goto LAB_000492d8;
        }
        if (uVar30 == 0x80) {
          uVar30 = (uint)*(ushort *)((int)puVar29 + 1);
          uVar22 = local_78.tv_sec - local_70;
          if (uVar22 < uVar30) {
            uVar16 = local_70 + uVar30;
            if (CARRY4(local_70,uVar30)) goto LAB_00049c00;
            if (uVar16 < (uint)(local_78.tv_sec * 2)) {
              uVar16 = local_78.tv_sec << 1;
            }
            if (uVar16 < 9) {
              uVar16 = 8;
            }
            if ((int)uVar16 < 0) {
              ptVar20 = &local_e0;
              uVar16 = 0;
            }
            else {
              if (local_78.tv_sec == 0) {
                puVar18 = (undefined1 *)malloc(uVar16);
              }
              else {
                puVar18 = (undefined1 *)realloc(local_78.tv_nsec,uVar16);
              }
              if (puVar18 != (undefined1 *)0x0) goto LAB_00049064;
              local_e0.tv_sec = 1;
            }
            goto LAB_00049cdc;
          }
          puVar18 = (undefined1 *)local_78.tv_nsec;
          if (uVar30 != 0) {
LAB_00049064:
            local_78.tv_nsec = (long)puVar18;
            local_78.tv_sec = uVar16;
            uVar16 = local_70;
            memcpy((undefined1 *)(local_78.tv_nsec + local_70),(byte *)((int)puVar29 + 3),uVar30);
            uVar15 = extraout_r2_20;
            local_70 = uVar16;
          }
          puVar29 = (ushort *)((byte *)((int)puVar29 + 3) + uVar30);
          goto LAB_00049078;
        }
        if (uVar30 == 0xc0) {
          local_d8 = (uint *)0x60000020;
          local_d4 = (timespec *)0x0;
          local_e0.tv_sec = (__time_t)&local_78;
          local_e0.tv_nsec = DAT_00049e0c + 0x4911c;
          iVar14 = (*(code *)(&local_68)[uVar32].tv_nsec)(__tp[uVar32].tv_sec,__req);
          uVar15 = extraout_r2_22;
          puVar29 = puVar39;
        }
        else {
          local_d8 = (uint *)0x60000020;
          if ((uVar30 & 1) != 0) {
            puVar39 = (ushort *)((int)puVar29 + 5);
            local_d8 = *(uint **)((int)puVar29 + 1);
          }
          bVar45 = (uVar30 & 2) != 0;
          puVar29 = puVar39;
          if (bVar45) {
            puVar29 = puVar39 + 1;
            uVar15 = (uint)*puVar39;
          }
          ptVar27 = (timespec *)0x0;
          if (!bVar45) {
            uVar15 = 0;
          }
          puVar39 = puVar29;
          if ((uVar30 & 4) != 0) {
            puVar39 = puVar29 + 1;
            ptVar27 = (timespec *)(uint)*puVar29;
          }
          puVar29 = puVar39;
          if ((uVar30 & 8) != 0) {
            puVar29 = puVar39 + 1;
            uVar32 = (uint)*puVar39;
          }
          if ((uVar30 & 0x10) != 0) {
            uVar15 = (uint)(ushort)(&local_68)[uVar15].tv_nsec;
          }
          bVar45 = (uVar30 & 0x20) != 0;
          if (bVar45) {
            ptVar27 = __tp + (int)ptVar27;
          }
          local_d4 = (timespec *)CONCAT22(local_d4._2_2_,(short)uVar15);
          if (bVar45) {
            ptVar27 = (timespec *)(uint)(ushort)ptVar27->tv_nsec;
          }
          local_d4 = (timespec *)CONCAT22((short)ptVar27,(short)uVar15);
          local_e0.tv_sec = (__time_t)&local_78;
          local_e0.tv_nsec = DAT_00049e10 + 0x491d4;
          iVar14 = (*(code *)(&local_68)[uVar32].tv_nsec)(__tp[uVar32].tv_sec,__req);
          uVar15 = extraout_r2_23;
        }
        if (iVar14 != 0) {
          core::result::unwrap_failed<core::fmt::Error>();
          goto LAB_00049cec;
        }
        uVar32 = uVar32 + 1;
        uVar30 = (uint)(byte)*puVar29;
      } while (uVar30 != 0);
LAB_000492d8:
      local_100.tv_sec = local_78.tv_sec;
      local_100.tv_nsec = local_78.tv_nsec;
      local_f8 = local_70;
    }
    local_68.tv_sec = *(undefined4 *)(iVar31 + 0x28);
    local_68.tv_nsec = *(int *)(iVar31 + 0x2c);
    local_60 = *(timespec **)(iVar31 + 0x30);
    <std::sys::pal::unix::time::std::sys::pal::unix::time::Timespec>::sub_timespec
              (__req,&local_150,__tp);
    if ((local_e0.tv_sec & 1U) != 0) {
      local_d4 = (timespec *)0x0;
      local_d8 = (uint *)0x0;
    }
    uVar32 = (int)local_d4 << 0x1c | (uint)local_d8 >> 4;
    uVar30 = 0;
    local_84 = 0;
    lVar48 = (ulonglong)uVar32 * 0x91a2b3c + ((ulonglong)uVar32 * 0x4d5e6f81 >> 0x20);
    uVar15 = (uint)((ulonglong)lVar48 >> 0x20);
    local_80.tv_nsec = 0;
    lVar3 = (ulonglong)((uint)local_d4 >> 4) * 0x4d5e6f81;
    uVar32 = (uint)((ulonglong)lVar3 >> 0x20);
    bVar45 = CARRY4((uint)lVar48,(uint)lVar3);
    lVar48 = (ulonglong)((uint)local_d4 >> 4) * 0x91a2b3c +
             (ulonglong)
             CONCAT14(CARRY4(uVar15,uVar32) || CARRY4(uVar15 + uVar32,(uint)bVar45),
                      uVar15 + uVar32 + (uint)bVar45);
    uVar15 = (uint)((ulonglong)lVar48 >> 0x20);
    uVar32 = (uint)lVar48 >> 3;
    local_90.tv_sec = uVar15 * 0x20000000 | uVar32;
    uVar16 = (uint)local_d8 >> 2 | (int)local_d4 << 0x1e;
    local_90.tv_nsec = uVar15 >> 3;
    local_88 = (uint)((int)(local_d8 + uVar32 * -900) * 0x8889) >> 0x15;
    uVar15 = 0xc3;
    local_80.tv_sec =
         (uint)local_d8 & 3 |
         ((uVar16 + ((uint)local_d4 >> 2) + (uint)CARRY4(uVar16,(uint)local_d4 >> 2)) % 0xf) * 4;
    local_d0 = &local_80;
    local_cc = (timespec *)(DAT_00049e14 + 0x493f8);
    local_d4 = local_cc;
    local_e0.tv_nsec = (long)local_cc;
    local_e0.tv_sec = (__time_t)&local_90;
    uVar32 = 0;
    local_d8 = &local_88;
    pbVar28 = (byte *)((int)&DAT_0004941c + DAT_00049e18);
    do {
      puVar29 = (ushort *)(pbVar28 + 1);
      bVar1 = (byte)uVar15;
      iVar14 = (int)(char)bVar1;
      if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) {
        if (uVar15 == 0x80) {
          uVar30 = uVar30 + *puVar29;
          pbVar28 = (byte *)((int)puVar29 + *puVar29 + 2);
        }
        else {
          pbVar28 = (byte *)((int)puVar29 +
                            (uVar15 >> 2 & 2) +
                            (uVar15 >> 1 & 2) +
                            (((uint)(byte)(((bVar1 & 1) << 1 | (bVar1 & 3) >> 1) << 6) << 0x18) >>
                            0x1d));
          uVar32 = uVar30 == 0 | uVar32;
        }
      }
      else {
        pbVar28 = (byte *)((int)puVar29 + uVar15);
        uVar30 = uVar30 + uVar15;
      }
      uVar15 = (uint)*pbVar28;
    } while (uVar15 != 0);
    uVar15 = (uint)(uVar30 < 0x10);
    if ((uVar32 & uVar15) == 0) {
      uVar30 = uVar30 * 2;
      if (uVar30 == 0xffffffff || (int)(uVar30 + 1) < 0 != SCARRY4(uVar30,1)) {
LAB_00049aec:
        ::alloc::raw_vec::capacity_overflow();
      }
      if (uVar30 == 0) goto LAB_000494d0;
      puVar18 = (undefined1 *)malloc(uVar30);
      uVar15 = extraout_r2_24;
      if (puVar18 == (undefined1 *)0x0) {
LAB_00049af4:
        ::alloc::raw_vec::handle_error(1,uVar30);
      }
    }
    else {
LAB_000494d0:
      puVar18 = (undefined1 *)0x1;
      uVar30 = 0;
    }
    uVar32 = 0;
    local_78.tv_sec = uVar30;
    local_70 = 0;
    uVar30 = 0xc3;
    local_78.tv_nsec = (long)puVar18;
    puVar29 = (ushort *)(DAT_00049e1c + 0x494f8);
    do {
      while( true ) {
        puVar39 = (ushort *)((int)puVar29 + 1);
        iVar14 = (int)(char)uVar30;
        if (iVar14 == -1 || iVar14 + 1 < 0 != SCARRY4(iVar14,1)) break;
        uVar16 = local_78.tv_sec - local_70;
        uVar15 = local_78.tv_sec;
        puVar18 = (undefined1 *)local_78.tv_nsec;
        if (uVar16 < uVar30) {
          uVar15 = local_70 + uVar30;
          if (CARRY4(local_70,uVar30)) {
LAB_00049b50:
            ptVar37 = (timespec *)0x0;
            goto LAB_00049c8c;
          }
          if (uVar15 < (uint)(local_78.tv_sec * 2)) {
            uVar15 = local_78.tv_sec << 1;
          }
          if (uVar15 < 9) {
            uVar15 = 8;
          }
          if ((int)uVar15 < 0) {
            local_68.tv_sec = 0;
          }
          else {
            if (local_78.tv_sec == 0) {
              puVar18 = (undefined1 *)malloc(uVar15);
            }
            else {
              puVar18 = (undefined1 *)realloc(local_78.tv_nsec,uVar15);
            }
            if (puVar18 != (undefined1 *)0x0) goto LAB_0004954c;
            local_68.tv_sec = 1;
            local_f0.tv_sec = uVar15;
          }
LAB_00049c84:
          ptVar37 = (timespec *)local_68.tv_sec;
          uVar16 = local_f0.tv_sec;
LAB_00049c8c:
          ::alloc::raw_vec::handle_error(ptVar37,uVar16);
        }
LAB_0004954c:
        local_78.tv_nsec = (long)puVar18;
        local_78.tv_sec = uVar15;
        uVar16 = local_70;
        puVar29 = (ushort *)((int)puVar39 + uVar30);
        memcpy((undefined1 *)(local_78.tv_nsec + local_70),puVar39,uVar30);
        uVar15 = extraout_r2_26;
        local_70 = uVar16;
LAB_00049510:
        local_70 = local_70 + uVar30;
        uVar30 = (uint)(byte)*puVar29;
        if (uVar30 == 0) goto LAB_00049774;
      }
      if (uVar30 == 0x80) {
        uVar30 = (uint)*(ushort *)((int)puVar29 + 1);
        uVar16 = local_78.tv_sec - local_70;
        if (uVar16 < uVar30) {
          uVar22 = local_70 + uVar30;
          if (CARRY4(local_70,uVar30)) goto LAB_00049b50;
          if (uVar22 < (uint)(local_78.tv_sec * 2)) {
            uVar22 = local_78.tv_sec << 1;
          }
          if (uVar22 < 9) {
            uVar22 = 8;
          }
          if ((int)uVar22 < 0) {
            uVar22 = 0;
          }
          else {
            if (local_78.tv_sec == 0) {
              puVar18 = (undefined1 *)malloc(uVar22);
            }
            else {
              puVar18 = (undefined1 *)realloc(local_78.tv_nsec,uVar22);
            }
            if (puVar18 != (undefined1 *)0x0) goto LAB_000494fc;
            __tp = &local_f0;
            local_68.tv_sec = 1;
          }
          __tp->tv_sec = uVar22;
          goto LAB_00049c84;
        }
        uVar22 = local_78.tv_sec;
        puVar18 = (undefined1 *)local_78.tv_nsec;
        if (uVar30 != 0) {
LAB_000494fc:
          local_78.tv_nsec = (long)puVar18;
          local_78.tv_sec = uVar22;
          uVar16 = local_70;
          memcpy((undefined1 *)(local_78.tv_nsec + local_70),(byte *)((int)puVar29 + 3),uVar30);
          uVar15 = extraout_r2_25;
          local_70 = uVar16;
        }
        puVar29 = (ushort *)((byte *)((int)puVar29 + 3) + uVar30);
        goto LAB_00049510;
      }
      if (uVar30 == 0xc0) {
        local_60 = (timespec *)0x60000020;
        local_5c = 0;
        local_68.tv_sec = (__time_t)&local_78;
        local_68.tv_nsec = DAT_00049e20 + 0x495ac;
        iVar14 = (*(code *)(&local_e0)[uVar32].tv_nsec)(__req[uVar32].tv_sec,__tp);
        uVar15 = extraout_r2_27;
        puVar29 = puVar39;
      }
      else {
        local_60 = (timespec *)0x60000020;
        if ((uVar30 & 1) != 0) {
          puVar39 = (ushort *)((int)puVar29 + 5);
          local_60 = *(timespec **)((int)puVar29 + 1);
        }
        bVar45 = (uVar30 & 2) != 0;
        puVar29 = puVar39;
        if (bVar45) {
          puVar29 = puVar39 + 1;
          uVar15 = (uint)*puVar39;
        }
        ptVar27 = (timespec *)0x0;
        if (!bVar45) {
          uVar15 = 0;
        }
        puVar39 = puVar29;
        if ((uVar30 & 4) != 0) {
          puVar39 = puVar29 + 1;
          ptVar27 = (timespec *)(uint)*puVar29;
        }
        puVar29 = puVar39;
        if ((uVar30 & 8) != 0) {
          puVar29 = puVar39 + 1;
          uVar32 = (uint)*puVar39;
        }
        if ((uVar30 & 0x10) != 0) {
          uVar15 = (uint)(ushort)(&local_e0)[uVar15].tv_nsec;
        }
        bVar45 = (uVar30 & 0x20) != 0;
        if (bVar45) {
          ptVar27 = __req + (int)ptVar27;
        }
        local_5c = CONCAT22(local_5c._2_2_,(short)uVar15);
        if (bVar45) {
          ptVar27 = (timespec *)(uint)(ushort)ptVar27->tv_nsec;
        }
        local_5c = CONCAT22((short)ptVar27,(short)uVar15);
        local_68.tv_sec = (__time_t)&local_78;
        local_68.tv_nsec = DAT_00049e24 + 0x49668;
        iVar14 = (*(code *)(&local_e0)[uVar32].tv_nsec)(__req[uVar32].tv_sec,__tp);
        uVar15 = extraout_r2_28;
      }
      if (iVar14 != 0) {
        core::result::unwrap_failed<core::fmt::Error>();
LAB_00049cec:
        pcVar2 = (code *)software_udf(0xfdee,0x49cec);
        (*pcVar2)();
      }
      uVar32 = uVar32 + 1;
      uVar30 = (uint)(byte)*puVar29;
    } while (uVar30 != 0);
LAB_00049774:
    local_f0.tv_nsec = local_78.tv_nsec;
    local_f0.tv_sec = local_78.tv_sec;
    sStack_e8 = local_70;
    <rx_profiles::detect::rx_profiles::detect::DeviceInfo>::slug(__tp,param_1);
    local_94 = DAT_00049e28 + 0x497ac;
    local_98 = &local_78;
    local_9c = DAT_00049e2c + 0x497c0;
    local_a4 = DAT_00049e30 + 0x497d4;
    local_a8 = &local_164;
    local_b8 = &local_f0;
    local_c0 = &local_100;
    local_c8 = &local_110;
    local_d0 = &local_120;
    local_d8 = &local_130;
    local_e0.tv_nsec = DAT_00049e34 + 0x4980c;
    local_e0.tv_sec = (__time_t)&local_140;
    local_d4 = (timespec *)local_e0.tv_nsec;
    local_cc = (timespec *)local_e0.tv_nsec;
    local_c4 = (timespec *)local_e0.tv_nsec;
    local_bc = (timespec *)local_e0.tv_nsec;
    local_b4 = (timespec *)local_e0.tv_nsec;
    local_b0 = __tp;
    local_ac = (timespec *)local_e0.t
